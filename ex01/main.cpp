/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: albcamac <albcamac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 00:02:46 by albcamac          #+#    #+#             */
/*   Updated: 2025/11/25 00:08:23 by albcamac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
    std::cout << "=== TEST 1: Crear formularios válidos ===" << std::endl;
    try
    {
        Form f1("FormA", 50, 25);
        Form f2("FormB", 1, 1);
        std::cout << f1 << std::endl;
        std::cout << f2 << std::endl;
    }
    catch (std::exception & e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    std::cout << "\n=== TEST 2: Crear formularios con valores inválidos ===" << std::endl;
    try
    {
        Form bad1("BadForm1", 0, 10);
    }
    catch (std::exception & e)
    {
        std::cout << "Caught exception (expected): " << e.what() << std::endl;
    }

    try
    {
        Form bad2("BadForm2", 200, 150);
    }
    catch (std::exception & e)
    {
        std::cout << "Caught exception (expected): " << e.what() << std::endl;
    }

    std::cout << "\n=== TEST 3: Bureaucrat intentando firmar según su nivel ===" << std::endl;

    Bureaucrat high("HighRank", 5);
    Bureaucrat low("LowRank", 140);

    Form f3("TopSecret", 10, 5);
    Form f4("BasicForm", 150, 150);

    std::cout << f3 << std::endl;
    std::cout << f4 << std::endl;

    std::cout << "\n--- HighRank intenta firmar TopSecret ---" << std::endl;
    high.signForm(f3);

    std::cout << f3 << std::endl;

    std::cout << "\n--- LowRank intenta firmar TopSecret ---" << std::endl;
    low.signForm(f3);

    std::cout << "\n--- LowRank intenta firmar BasicForm ---" << std::endl;
    low.signForm(f4);

    std::cout << f4 << std::endl;

    std::cout << "\n=== TEST 4: Comportamiento al intentar firmar 2 veces ===" << std::endl;
    high.signForm(f4);

    std::cout << f4 << std::endl;

    std::cout << "\n=== FIN DE TESTS ===" << std::endl;

    return 0;
}
