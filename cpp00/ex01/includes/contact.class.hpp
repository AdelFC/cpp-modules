/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   contact.class.hpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afodil-c <afodil-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/18 23:48:46 by afodil-c          #+#    #+#             */
/*   Updated: 2025/07/19 17:19:28 by afodil-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_CLASS_HPP
#define CONTACT_CLASS_HPP

#include <string>
#include <cstring>
#include <iostream>

#define MAX_CONTACT 8

class Contact
{
	public:
		Contact(void);
		~Contact(void);

		// FirstName
		void	setFirstName( std::string& firstName);
		std::string	getFirstName(void) ;
		// Last Name
		void	setLastName( std::string& lastName);
		std::string	getLastName(void) ;
		// Nickname
		void	setNickname( std::string& nickname);
		std::string	getNickname(void) ;
		// Phone Number
		void	setPhoneNumber( std::string& phoneNumber);
		std::string	getPhoneNumber(void) ;
		// Darkest Secret
		void	setDarkestSecret( std::string& darkestSecret);
		std::string	getDarkestSecret(void) ;

	private:
		std::string _FirstName;
		std::string _LastName;
		std::string _Nickname;
		std::string _PhoneNumber;
		std::string _DarkestSecret;
};

#endif