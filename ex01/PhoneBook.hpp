/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manuelfe <manuelfe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 18:26:01 by manuelfe          #+#    #+#             */
/*   Updated: 2025/12/29 19:28:57 by manuelfe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_H
#define PHONEBOOK_H
#include "Contact.hpp"

class PhoneBook
{
private:
	/* data */
	Contact	contactos[8];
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
