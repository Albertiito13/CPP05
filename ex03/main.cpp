/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: albcamac <albcamac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 18:32:14 by albcamac          #+#    #+#             */
/*   Updated: 2025/12/02 18:39:02 by albcamac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Bureaucrat.hpp"
#include "Intern.hpp"
#include "AForm.hpp"

int main()
{
	Intern intern;
	Bureaucrat boss("Boss", 1);
	Bureaucrat mid("Mid", 50);

	std::cout << boss << std::endl;
	std::cout << mid << std::endl;

	std::cout << "\n=== Intern crea robotomy request ===" << std::endl;
	AForm* rrf = intern.makeForm("robotomy request", "Bender");
	if (rrf)
	{
		std::cout << *rrf << std::endl;
		mid.signForm(*rrf);
		mid.executeForm(*rrf);
		boss.executeForm(*rrf);
		delete rrf;
	}

	std::cout << "\n=== Intern crea shrubbery creation ===" << std::endl;
	AForm* scf = intern.makeForm("shrubbery creation", "home");
	if (scf)
	{
		std::cout << *scf << std::endl;
		mid.signForm(*scf);
		mid.executeForm(*scf);
		delete scf;
	}

	std::cout << "\n=== Intern crea presidential pardon ===" << std::endl;
	AForm* ppf = intern.makeForm("presidential pardon", "Arthur Dent");
	if (ppf)
	{
		std::cout << *ppf << std::endl;
		mid.signForm(*ppf);
		mid.executeForm(*ppf);
		boss.signForm(*ppf);
		boss.executeForm(*ppf);
		delete ppf;
	}

	std::cout << "\n=== Intern intenta crear formulario desconocido ===" << std::endl;
	AForm* unknown = intern.makeForm("random useless form", "Nobody");
	if (unknown)
		delete unknown;

	return 0;
}


