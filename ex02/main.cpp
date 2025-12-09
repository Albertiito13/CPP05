/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: albcamac <albcamac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 18:32:14 by albcamac          #+#    #+#             */
/*   Updated: 2025/12/02 18:32:18 by albcamac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main()
{
	Bureaucrat boss("Boss", 1);
	Bureaucrat mid("Mid", 50);
	Bureaucrat low("Low", 140);

	std::cout << boss << std::endl;
	std::cout << mid << std::endl;
	std::cout << low << std::endl;

	std::cout << "\n=== ShrubberyCreationForm ===" << std::endl;
	ShrubberyCreationForm shrub("home");
	std::cout << shrub << std::endl;

	low.signForm(shrub);
	low.executeForm(shrub);

	mid.signForm(shrub);
	mid.executeForm(shrub);

	std::cout << "\n=== RobotomyRequestForm ===" << std::endl;
	RobotomyRequestForm robo("Bender");
	std::cout << robo << std::endl;

	mid.signForm(robo);
	mid.executeForm(robo);

	std::cout << "\n=== PresidentialPardonForm ===" << std::endl;
	PresidentialPardonForm pardon("Arthur Dent");
	std::cout << pardon << std::endl;

	mid.signForm(pardon);
	mid.executeForm(pardon);

	boss.signForm(pardon);
	boss.executeForm(pardon);

	return 0;
}
