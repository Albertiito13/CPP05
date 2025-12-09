/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: albcamac <albcamac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 23:27:44 by albcamac          #+#    #+#             */
/*   Updated: 2025/11/25 00:00:25 by albcamac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <iostream>
#include <string>

class Form;

class Bureaucrat
{
public:

	Bureaucrat();
	Bureaucrat(const std::string & name, int grade);
	Bureaucrat(const Bureaucrat & other);
	Bureaucrat & operator=(const Bureaucrat & other);
	~Bureaucrat();

	const std::string & getName() const;
	int getGrade() const;

	void incrementGrade();
	void decrementGrade();
	void signForm(Form & form);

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
	const std::string _name;
	int _grade;

	void checkGrade(int grade);
};

std::ostream & operator<<(std::ostream & out, Bureaucrat const & b);

#endif
