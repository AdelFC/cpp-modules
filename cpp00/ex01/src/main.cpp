/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afodil-c <afodil-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/09 00:42:22 by afodil-c          #+#    #+#             */
/*   Updated: 2025/07/19 04:11:29 by afodil-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "contact.class.hpp"
#include "phonebook.class.hpp"

int	main(void)
{
	PhoneBook repertory;
	std::string command;

	std::cout << "📱 NOKIA 3310 - PHONEBOOK 📱" << std::endl;
	while (1)
	{
		std::cout << "Enter command: ADD / SEARCH / EXIT" << std::endl;
		std::cout << " > ";
		if (!std::getline(std::cin, command))
			break;

		if (command == "EXIT")
		{
			std::cout << "👋 Goodbye!" << std::endl;
			break;
		}
		else if (command == "SEARCH")
		{
			std::cout << "🔍 Searching..." << std::endl;
			repertory.SEARCH();
		}
		else if (command == "ADD")
		{
			std::cout << "➕ Adding contact..." << std::endl;
			repertory.ADD();
		}
		else if (command == "HELP")
		{
			std::cout << "📋 Available commands:" << std::endl;
			std::cout << " ➕ ADD    - Add new contact" << std::endl;
			std::cout << " 🔍 SEARCH - Display contacts" << std::endl;
			std::cout << " 👋 EXIT   - Quit phonebook" << std::endl;
		}
        else
            std::cout << "❌ Invalid command! If needed, type \"HELP\"." << std::endl;
	}
	return (SUCCESS);
}
