/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: albcamac <albcamac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 23:51:56 by albcamac          #+#    #+#             */
/*   Updated: 2025/11/24 23:55:17 by albcamac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
# define FORM_HPP

# include <iostream>
# include <string>

class Bureaucrat;

class Form
{
public:
	Form();
	Form(const std::string & name, int gradeToSign, int gradeToExecute);
	Form(const Form & other);
	Form & operator=(const Form & other);
	~Form();

	const std::string & getName() const;
	bool				getIsSigned() const;
    int					getGradeToSign() const;
    int					getGradeToExecute() const;

	void beSigned(Bureaucrat const & b);

	class GradeTooHighException : public std::exception
	{
	public:
		virtual const char* what() const throw();
	};

	class GradeTooLowException : public std::exception
	{
	public:
		virtual const char* what() const throw();
	};

private:
	const std::string	_name;
	bool				_isSigned;
	const int			_gradeToSign;
	const int			_gradeToExecute;

	void checkGrade(int grade);
};

std::ostream & operator<<(std::ostream & out, Form const & f);

#endif
