/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manuelfe <manuelfe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 18:52:53 by manuelfe          #+#    #+#             */
/*   Updated: 2026/02/18 22:34:05 by manuelfe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include <iostream>
#include <stdlib.h>
#include <limits>

std::string	ft_select_option(void)
{
	std::cout << "Type your option (ADD, SEARCH, EXIT...)";
	std::string selection;
	if (!(std::cin >> selection))
		return "";
	return selection;
}

void	ft_calculate_index(int *index)
{
	if ((*index) >= 0 && (*index) < MAX_CONTACT - 1)
		(*index)++;
	else
		(*index) = 0;
}

int	ft_select_index(PhoneBook phoneBook)
{
	int indexSelected;

	std::cout << "Insert index of contact: ";
	if (!(std::cin >> indexSelected))
	{
		std::cin.clear();
		std::cin.ignore(10000,'\n');
		std::cout<<"Not valid.\n";
		return -1;
	}
	else if ((indexSelected >= 0 && indexSelected <= MAX_CONTACT - 1) && (phoneBook.getFNContact(indexSelected) != ""))
		return indexSelected;
	else
	{
		std::cout<<"Index out of range.\n";
		return -1;
	}

}

std::string	get_input(std::string msg)
{
	std::string text;

	std::cout << msg;
	while (text.empty())
	{
		if (!std::getline(std::cin, text))
		{
			if (std::cin.eof())
				return "";
			else
				std::cin.clear();
		}
		if(text.empty())
		{
			std::cout<<"This field can not be empty.\n";
			std::cout << msg;
		}
	}
	return text;
}

void	print_contact(PhoneBook phoneBook, int selection)
{
	std::cout<<"First name: "<<phoneBook.getFNContact(selection)<<std::endl;
	std::cout<<"Last name: "<<phoneBook.getLNContact(selection)<<std::endl;
	std::cout<<"Nick name: "<<phoneBook.getNMContact(selection)<<std::endl;
	std::cout<<"Phone number: "<<phoneBook.getPHContact(selection)<<std::endl;
	std::cout<<"Darkest secret: "<<phoneBook.getDSContact(selection)<<std::endl;
}

int main(void)
{
	int	index;
	PhoneBook phoneBook;

	index = -1;
	while (1)
	{
		std::string selection = ft_select_option();
		if (selection.empty())
		{
			std::cout << "Bye!" << std::endl;
			break;
		}
		std::system("clear");
		if (selection == "ADD")
		{
			ft_calculate_index(&index);
			std::system("clear");
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			std::string first = get_input("Insert your Name:");
			if (first.empty())
			{
				std::cout << "Bye!" << std::endl;
				break;
			}
			std::string last = get_input("Insert your Surname: ");
			if (last.empty())
			{
				std::cout << "Bye!" << std::endl;
				break;
			}
			std::string nick = get_input("Insert your Nickname: ");
			if (nick.empty())
			{
				std::cout << "Bye!" << std::endl;
				break;
			}
			std::string phone = get_input("Insert your phone number: ");
			if (phone.empty())
			{
				std::cout << "Bye!" << std::endl;
				break;
			}
			std::string secret = get_input("Insert your darkest secret: ");
			if (secret.empty())
			{
				std::cout << "Bye!" << std::endl;
				break;
			}
			phoneBook.addContact(index, first,last,nick,phone,secret);
		}
		if (selection == "SEARCH")
		{
			std::system("clear");
			phoneBook.printContacts();
			int	selection_contact = ft_select_index(phoneBook);
			if (selection_contact >= 0)
			{
				std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
				std::system("clear");
				print_contact(phoneBook, selection_contact);
			}
		}
		if (selection == "EXIT")
		{
			std::cout << "Bye!" <<std::endl;
			break;
		}
	}

	return (0);
}
