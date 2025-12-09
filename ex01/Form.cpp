/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: albcamac <albcamac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 23:55:44 by albcamac          #+#    #+#             */
/*   Updated: 2025/11/24 23:59:29 by albcamac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"
#include "Bureaucrat.hpp"


Form::Form()
	: _name("default"), _isSigned(false), _gradeToSign(150), _gradeToExecute(150)
{
}

Form::Form(const std::string & name, int gradeToSign, int gradeToExecute)
	:	_name(name), _isSigned(false),
		_gradeToSign(gradeToSign), _gradeToExecute(gradeToExecute)
{
	checkGrade(_gradeToSign);
	checkGrade(_gradeToExecute);
}

Form::Form(const Form & other)
	:	_name(other._name), _isSigned(other._isSigned),
		_gradeToSign(other._gradeToSign), _gradeToExecute(other._gradeToExecute)
{
}

Form & Form::operator=(const Form & other)
{
	if (this != &other)
	{
		this->_isSigned = other._isSigned;
	}
	return *this;
}

Form::~Form()
{
}

void Form::checkGrade(int grade)
{
	if (grade < 1)
		throw GradeTooHighException();
	if (grade > 150)
		throw GradeTooLowException();
}

const std::string & Form::getName() const			{ return _name; }
bool				Form::getIsSigned() const		{ return _isSigned; }
int					Form::getGradeToSign() const		{ return _gradeToSign; }
int					Form::getGradeToExecute() const	{ return _gradeToExecute; }


void Form::beSigned(Bureaucrat const & b)
{
	if (b.getGrade() <= _gradeToSign)
		_isSigned = true;
	else
		throw GradeTooLowException();
}

const char* Form::GradeTooHighException::what() const throw()
{
	return "Form grade too high";
}

const char* Form::GradeTooLowException::what() const throw()
{
	return "Form grade too low";
}

std::ostream & operator<<(std::ostream & out, Form const & f)
{
	out << "Form \"" << f.getName() << "\" "
		<< (f.getIsSigned() ? "is signed" : "is not signed")
		<< ", grade required to sign: " << f.getGradeToSign()
		<< ", grade required to execute: " << f.getGradeToExecute()
		<< ".";
	return out;
}
