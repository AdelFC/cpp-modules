/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afodil-c <afodil-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/27 23:06:54 by afodil-c          #+#    #+#             */
/*   Updated: 2025/07/28 00:23:25 by afodil-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"
#include <iostream>

int main(void)
{
    Harl harl;

	std::cout << "[ DEBUG ]" << std::endl;
    harl.complain("DEBUG");
    std::cout << std::endl;

	std::cout << "[ INFO ]" << std::endl;
    harl.complain("INFO");
    std::cout << std::endl;

	std::cout << "[ WARNING ]" << std::endl;
    harl.complain("WARNING");
    std::cout << std::endl;

	std::cout << "[ ERROR ]" << std::endl;
    harl.complain("ERROR");
    std::cout << std::endl;

	std::cout << "[ TEST ]" << std::endl;
    harl.complain("TEST");
	return 0;
}