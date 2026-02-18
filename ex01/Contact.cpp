/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manuelfe <manuelfe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/19 21:11:53 by manuelfe          #+#    #+#             */
/*   Updated: 2025/12/29 19:29:07 by manuelfe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

std::string Contact::getFirstName()
{
	return (_firstName);
}
std::string Contact::getLastName()
{
	return (_lastName);
}
std::string Contact::getNickName()
{
	return (_nickName);
}
std::string Contact::getPhoneNumber()
{
	return (_phoneNumber);
}
std::string Contact::getDarkestSecret()
{
	return (_darkestSecret);
}

void Contact::setContact(std::string firstName, std::string lastName, std::string nickName, std::string phoneNumber,std::string darkestSecret)
{
	_firstName = firstName;
	_lastName = lastName;
	_nickName = nickName;
	_phoneNumber = phoneNumber;
	_darkestSecret = darkestSecret;
}

void Contact::printContact()
{
	std::cout <<("First name: " +_firstName + "\n" +
				"Last name: " +_lastName + "\n"
				"Nick name: " +_nickName + "\n"
				"Phone number: " +_phoneNumber + "\n"
				"Darkest secret: " +_darkestSecret + "\n");
}
