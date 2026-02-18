/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manuelfe <manuelfe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 21:05:59 by manuelfe          #+#    #+#             */
/*   Updated: 2026/02/18 21:03:35 by manuelfe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include "Contact.hpp"
#include <iomanip>

void PhoneBook::addContact(int id, std::string firstName, std::string lastName, std::string nickName, std::string phoneNumber,std::string darkestSecret)
{
	contactos[id].setContact(firstName, lastName,nickName,phoneNumber,darkestSecret);
	std::cout<<"contacto agregado\n";
}

std::string fix_width(std::string str)
{
	if (str.length() > 10)
		return (str.substr(0,9) + ".");
	return str;
}

void PhoneBook::printContacts()
{
	std::string spacer = "---------------------------------------------\n";
	std::cout <<spacer
	<<std::right
	<<"|"<<std::setw(10)<<"Index"
	<<"|"<<std::setw(10)<<"First name"
	<<"|"<<std::setw(10)<<"Last name"
	<<"|"<<std::setw(10)<<"Nick name"
	<<"|\n"<<spacer;
	int	i = 0;
	while (i <= MAX_CONTACT - 1)
	{
		if (contactos[i].getFirstName() != "")
		{
			std::cout
			<<std::right
			<<"|"<<std::setw(10)<<i
			<<"|"<<std::setw(10)<<fix_width(contactos[i].getFirstName())
			<<"|"<<std::setw(10)<<fix_width(contactos[i].getLastName())
			<<"|"<<std::setw(10)<<fix_width(contactos[i].getNickName())
			<<"|\n";
		}
		i++;
	}
}

std::string PhoneBook::getFNContact(int id)
{
	return (contactos[id].getFirstName());
}
std::string PhoneBook::getLNContact(int id)
{
	return (contactos[id].getLastName());
}
std::string PhoneBook::getNMContact(int id)
{
	return (contactos[id].getNickName());
}
std::string PhoneBook::getPHContact(int id)
{
	return (contactos[id].getPhoneNumber());
}
std::string PhoneBook::getDSContact(int id)
{
	return (contactos[id].getDarkestSecret());
}
