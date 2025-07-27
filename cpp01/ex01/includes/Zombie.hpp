/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afodil-c <afodil-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 16:44:35 by afodil-c          #+#    #+#             */
/*   Updated: 2025/07/25 00:49:55 by afodil-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <string>
#include <iostream>

class Zombie
{
	private:
		std::string _name;

	public:
		void	announce(void);
		void	setName(std::string birth);

		Zombie(void);
		Zombie(std::string birth);
		~Zombie(void);
};

Zombie* zombieHorde(int N, std::string name);
