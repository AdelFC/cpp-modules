/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afodil-c <afodil-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 22:58:13 by afodil-c          #+#    #+#             */
/*   Updated: 2025/07/25 00:08:03 by afodil-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main(void)
{
	Zombie	*myZombie;

	randomChump("Zombie Patrick");
	myZombie = newZombie("Zombie Star");
	myZombie->announce();
	delete myZombie;
	return 0;
}
