/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afodil-c <afodil-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/25 01:09:20 by afodil-c          #+#    #+#             */
/*   Updated: 2025/07/27 23:16:00 by afodil-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon(void) {}

Weapon::Weapon(std::string type)
{
	Weapon::_type = type;
}

Weapon::~Weapon(void) {}

std::string const	&Weapon::getType(void)
{
	return(Weapon::_type);
}

void	Weapon::setType(std::string type_to_set)
{
	Weapon::_type = type_to_set;
}
