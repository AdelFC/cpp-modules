/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.class.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afodil-c <afodil-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/18 23:48:41 by afodil-c          #+#    #+#             */
/*   Updated: 2025/07/19 02:46:31 by afodil-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_CLASS_HPP
#define PHONEBOOK_CLASS_HPP

#include "contact.class.hpp"

#define SUCCESS 0
#define ERROR -1

class PhoneBook
{
    public:
		PhoneBook(void);
		~PhoneBook(void);
		void		ADD();
		void		SEARCH();

    private:
		Contact 	_Contacts[MAX_CONTACT];
		int			index_count;
} ;

#endif