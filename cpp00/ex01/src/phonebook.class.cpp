/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.class.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afodil-c <afodil-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/09 00:41:48 by afodil-c          #+#    #+#             */
/*   Updated: 2025/07/19 17:19:02 by afodil-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "phonebook.class.hpp"

PhoneBook::PhoneBook(void)
{
	index_count = 0;
	return;
}

PhoneBook::~PhoneBook(void)
{
	return;
}

static bool checkName(const std::string& name)
{
	if (name.length() > 20)
	{
		std::cout << "Error: Name is too long (max 20 characters)" << std::endl;
		return false;
	}
	if (name.empty())
	{
		std::cout << "Error: Name cannot be empty" << std::endl;
		return false;
	}
	return true;
}

static bool checkNumber(const std::string& number)
{
	if (number.length() < 6 || number.length() > 10)
	{
		std::cout << "Error: Phone number should be between 6 and 10 digits" << std::endl;
		return false;
	}
	if (number.empty())
	{
		std::cout << "Error: Phone number cannot be empty" << std::endl;
		return false;
	}
	for (size_t i = 0; i < number.length(); ++i)
	{
		if (!isdigit(number[i]))
		{
			std::cout << "Error: Phone number should contain only digits" << std::endl;
			return false;
		}
	}
	return true;
}

static bool checkSecret(const std::string& name)
{
	if (name.length() > 50)
	{
		std::cout << "Error: Your secret is too long (max 50 characters)" << std::endl;
		return false;
	}
	if (name.empty())
	{
		std::cout << "Error: Secret section cannot be empty" << std::endl;
		return false;
	}
	return true;
}

void	PhoneBook::ADD(void)
{
	std::string input;

	std::cout << "Enter first name: ";
	std::getline(std::cin, input);
	while (!std::cin.eof() && !checkName(input))
	{
		std::cout << "Enter first name: ";
		std::getline(std::cin, input);
	}
	_Contacts[index_count % MAX_CONTACT].setFirstName(input);

	std::cout << "Enter last name: ";
	std::getline(std::cin, input);
	while (!std::cin.eof() && !checkName(input))
	{
		std::cout << "Enter last name: ";
		std::getline(std::cin, input);
	}
	_Contacts[index_count % MAX_CONTACT].setLastName(input);

	std::cout << "Enter nickname: ";
	std::getline(std::cin, input);
	while (!std::cin.eof() && !checkName(input))
	{
		std::cout << "Enter nickname: ";
		std::getline(std::cin, input);
	}
	_Contacts[index_count % MAX_CONTACT].setNickname(input);

	std::cout << "Enter phone number: ";
	std::getline(std::cin, input);
	while (!std::cin.eof() && !checkNumber(input))
	{
		std::cout << "Enter phone number: ";
		std::getline(std::cin, input);
	}
	_Contacts[index_count % MAX_CONTACT].setPhoneNumber(input);

	std::cout << "Enter darkest secret: ";
	std::getline(std::cin, input);
	while (!std::cin.eof() && !checkSecret(input))
	{
		std::cout << "Enter darkest secret: ";
		std::getline(std::cin, input);
	}
	_Contacts[index_count % MAX_CONTACT].setDarkestSecret(input);

	index_count++;
	std::cout << "Contact added successfully!" << std::endl << std::endl;
}

static void displayColumn(const std::string& text)
{
	std::cout << "|";
	if (text.length() < 10)
	{
		int spaces = 10 - text.length();
		int j = 0;
		while (j < spaces)
		{
			std::cout << " ";
			j++;
		}
		std::cout << text;
	}
	else
	{
		int j = 0;
		while (j < 9)
		{
			std::cout << text[j];
			j++;
		}
		std::cout << ".";
	}
}

static void displayIndexColumn(int index)
{
	std::cout << "|";
	int index_length = 1;
	int temp = index;
	while (temp >= 10)
	{
		temp /= 10;
		index_length++;
	}
	int spaces = 10 - index_length;
	int j = 0;
	while (j < spaces)
	{
		std::cout << " ";
		j++;
	}
	std::cout << index;
}

void	PhoneBook::SEARCH(void)
{
	if (index_count == 0 || _Contacts[0].getFirstName().empty())
	{
		std::cout << "No contacts to display" << std::endl << std::endl;
		return;
	}
	std::cout << "|     Index|First Name| Last Name|  Nickname|" << std::endl;
	for (int i = 0; i < index_count && i < MAX_CONTACT; i++)
	{
		std::string FN = _Contacts[i].getFirstName();
		if (FN.empty())
			break;
		std::string LN = _Contacts[i].getLastName();
		std::string NN = _Contacts[i].getNickname();

		displayIndexColumn(i + 1);
		displayColumn(FN);
		displayColumn(LN);
		displayColumn(NN);
		std::cout << "|" << std::endl;
	}

	std::cout << std::endl;
	std::cout << "Enter index: ";
	std::string input;
	std::getline(std::cin, input);

	if (input.length() != 1 || input[0] < '1' || input[0] > '0' + index_count)
	{
		std::cout << "Invalid index" << std::endl;
		return;
	}
	int selected_index = input[0] - '1';
	std::cout << std::endl;
	std::cout << "📋 Contact Details:" << std::endl;
	std::cout << " First Name     : " << _Contacts[selected_index].getFirstName() << std::endl;
	std::cout << " Last Name      : " << _Contacts[selected_index].getLastName() << std::endl;
	std::cout << " Nickname       : " << _Contacts[selected_index].getNickname() << std::endl;
	std::cout << " Phone Number   : " << _Contacts[selected_index].getPhoneNumber() << std::endl;
	std::cout << " Darkest Secret : " << _Contacts[selected_index].getDarkestSecret() << std::endl;
	std::cout << std::endl;
}
