/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   contact.class.cpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afodil-c <afodil-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/18 23:47:58 by afodil-c          #+#    #+#             */
/*   Updated: 2025/07/19 02:20:18 by afodil-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "contact.class.hpp"

Contact::Contact(void)
{
	return;
}

Contact::~Contact(void)
{
	return;
}

// FirstName
void	Contact::setFirstName( std::string& firstName)
{
	this->_FirstName = firstName;
}

std::string	Contact::getFirstName(void) 
{
	return this->_FirstName;
}

// LastName
void	Contact::setLastName( std::string& lastName)
{
	this->_LastName = lastName;
}

std::string	Contact::getLastName(void) 
{
	return this->_LastName;
}

// Nickname
void	Contact::setNickname( std::string& nickname)
{
	this->_Nickname = nickname;
}

std::string	Contact::getNickname(void) 
{
	return this->_Nickname;
}

// PhoneNumber
void	Contact::setPhoneNumber( std::string& phoneNumber)
{
	this->_PhoneNumber = phoneNumber;
}

std::string	Contact::getPhoneNumber(void) 
{
	return this->_PhoneNumber;
}

// DarkestSecret
void	Contact::setDarkestSecret( std::string& darkestSecret)
{
	this->_DarkestSecret = darkestSecret;
}

std::string	Contact::getDarkestSecret(void) 
{
	return this->_DarkestSecret;
}
