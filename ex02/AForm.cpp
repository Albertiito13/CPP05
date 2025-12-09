/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: albcamac <albcamac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 18:28:57 by albcamac          #+#    #+#             */
/*   Updated: 2025/12/02 18:29:02 by albcamac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm()
	: _name("default"), _isSigned(false),
	_gradeToSign(150), _gradeToExecute(150)
{
}

AForm::AForm(const std::string & name, int gradeToSign, int gradeToExecute)
	: _name(name), _isSigned(false),
	_gradeToSign(gradeToSign), _gradeToExecute(gradeToExecute)
{
	checkGrade(_gradeToSign);
	checkGrade(_gradeToExecute);
}

AForm::AForm(const AForm & other)
	: _name(other._name), _isSigned(other._isSigned),
	_gradeToSign(other._gradeToSign), _gradeToExecute(other._gradeToExecute)
{
}

AForm & AForm::operator=(const AForm & other)
{
	if (this != &other)
	{
		_isSigned = other._isSigned;
	}
	return *this;
}

AForm::~AForm()
{
}

void AForm::checkGrade(int grade)
{
	if (grade < 1)
		throw GradeTooHighException();
	if (grade > 150)
		throw GradeTooLowException();
}

const std::string & AForm::getName() const
{
	return _name;
}

bool AForm::getIsSigned() const
{
	return _isSigned;
}

int AForm::getGradeToSign() const
{
	return _gradeToSign;
}

int AForm::getGradeToExecute() const
{
	return _gradeToExecute;
}

void AForm::beSigned(Bureaucrat const & b)
{
	if (b.getGrade() <= _gradeToSign)
		_isSigned = true;
	else
		throw GradeTooLowException();
}

void AForm::execute(Bureaucrat const & executor) const
{
	if (!_isSigned)
		throw NotSignedException();
	if (executor.getGrade() > _gradeToExecute)
		throw GradeTooLowException();
	executeImpl();
}

const char* AForm::GradeTooHighException::what() const throw()
{
	return "Form grade too high";
}

const char* AForm::GradeTooLowException::what() const throw()
{
	return "Form grade too low";
}

const char* AForm::NotSignedException::what() const throw()
{
	return "Form is not signed";
}

std::ostream & operator<<(std::ostream & out, AForm const & f)
{
	out << "Form \"" << f.getName() << "\" "
		<< (f.getIsSigned() ? "is signed" : "is not signed")
		<< ", grade required to sign: " << f.getGradeToSign()
		<< ", grade required to execute: " << f.getGradeToExecute()
		<< ".";
	return out;
}
