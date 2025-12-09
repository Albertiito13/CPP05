/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: albcamac <albcamac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 18:38:17 by albcamac          #+#    #+#             */
/*   Updated: 2025/12/02 18:38:22 by albcamac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>

typedef AForm* (*FormCreator)(const std::string & target);

static AForm* createShrubbery(const std::string & target)
{
	return new ShrubberyCreationForm(target);
}

static AForm* createRobotomy(const std::string & target)
{
	return new RobotomyRequestForm(target);
}

static AForm* createPresidential(const std::string & target)
{
	return new PresidentialPardonForm(target);
}

Intern::Intern()
{
}

Intern::Intern(const Intern & other)
{
	(void)other;
}

Intern & Intern::operator=(const Intern & other)
{
	(void)other;
	return *this;
}

Intern::~Intern()
{
}

AForm* Intern::makeForm(const std::string & formName, const std::string & target) const
{
	const std::string names[3] = {
		"shrubbery creation",
		"robotomy request",
		"presidential pardon"
	};

	FormCreator creators[3] = {
		&createShrubbery,
		&createRobotomy,
		&createPresidential
	};

	for (int i = 0; i < 3; i++)
	{
		if (formName == names[i])
		{
			std::cout << "Intern creates " << formName << std::endl;
			return creators[i](target);
		}
	}

	std::cout << "Intern couldn’t create form \"" << formName
		<< "\": unknown form name" << std::endl;
	return 0;
}
