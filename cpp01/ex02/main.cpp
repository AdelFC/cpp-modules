/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afodil-c <afodil-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/25 00:56:29 by afodil-c          #+#    #+#             */
/*   Updated: 2025/07/25 01:04:51 by afodil-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

int	main(void)
{
	std::string variable = "HI THIS IS BRAIN";
	std::string *pointer = &variable;
	std::string &reference = variable;

	std::cout << "Address of the string variable: " << &variable << std::endl;
	std::cout << "Address held by the pointer to the string: " << pointer << std::endl;
	std::cout << "Address held by the reference to the string: " << &reference << std::endl << std::endl;

	std::cout << "Value of the string variable: " << variable << std::endl;
	std::cout << "Value held by the pointer to the string: " << *pointer << std::endl;
	std::cout << "Value held by the reference to the string: " << reference << std::endl;
}
