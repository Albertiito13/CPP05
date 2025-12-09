/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: albcamac <albcamac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 18:37:49 by albcamac          #+#    #+#             */
/*   Updated: 2025/12/02 18:37:51 by albcamac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef INTERN_HPP
#define INTERN_HPP

#include <string>
#include "AForm.hpp"

class Intern
{
public:
	Intern();
	Intern(const Intern & other);
	Intern & operator=(const Intern & other);
	~Intern();

	AForm* makeForm(const std::string & formName, const std::string & target) const;
};

#endif
