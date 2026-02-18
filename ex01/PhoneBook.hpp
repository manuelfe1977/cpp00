/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manuelfe <manuelfe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 18:26:01 by manuelfe          #+#    #+#             */
/*   Updated: 2026/02/18 21:52:17 by manuelfe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_H
#define PHONEBOOK_H
#include "Contact.hpp"
#define MAX_CONTACT 8

class PhoneBook
{
private:
	/* data */
	Contact	contactos[MAX_CONTACT];
public:

	void addContact(int id, std::string firstName, std::string lastName, std::string nickName, std::string phoneNumber,std::string darkestSecret);
	void printContacts();
	std::string getFNContact(int id);
	std::string getLNContact(int id);
	std::string getNMContact(int id);
	std::string getPHContact(int id);
	std::string getDSContact(int id);
};

#endif
