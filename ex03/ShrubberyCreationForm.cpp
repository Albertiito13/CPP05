/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: albcamac <albcamac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 18:30:11 by albcamac          #+#    #+#             */
/*   Updated: 2025/12/02 18:30:16 by albcamac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"
#include <fstream>

ShrubberyCreationForm::ShrubberyCreationForm()
	: AForm("ShrubberyCreationForm", 145, 137), _target("default")
{
}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string & target)
	: AForm("ShrubberyCreationForm", 145, 137), _target(target)
{
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm & other)
	: AForm(other), _target(other._target)
{
}

ShrubberyCreationForm & ShrubberyCreationForm::operator=(const ShrubberyCreationForm & other)
{
	if (this != &other)
	{
		AForm::operator=(other);
		_target = other._target;
	}
	return *this;
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{
}

const std::string & ShrubberyCreationForm::getTarget() const
{
	return _target;
}

void ShrubberyCreationForm::executeImpl() const
{
	std::string filename = _target + "_shrubbery";
	std::ofstream ofs(filename.c_str());
	if (!ofs)
		return;

	ofs << "       _-_        " << std::endl;
	ofs << "    /~~   ~~\\    " << std::endl;
	ofs << " /~~         ~~\\ " << std::endl;
	ofs << "{               }" << std::endl;
	ofs << " \\  _-     -_  / " << std::endl;
	ofs << "   ~  \\\\ //  ~  " << std::endl;
	ofs << "_- -   | | _- _  " << std::endl;
	ofs << "  _ -  | |   -_  " << std::endl;
	ofs << "      // \\\\     " << std::endl;
}
