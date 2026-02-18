/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manuelfe <manuelfe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 18:52:53 by manuelfe          #+#    #+#             */
/*   Updated: 2025/12/29 19:29:10 by manuelfe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include <iostream>
#include <iomanip>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>
#include <sstream>

int main(void)
{
	int	index;
	PhoneBook phoneBook;

	index = -1;
	std::string selection;
	while (1)
	{
		if (std::cin.eof())
		{
    		std::cin.clear();
		}
		std::cout << "Teclea tu opción (ADD, SEARCH, EXIT...)";
		std::string selection;
		std::cin >> selection;
		std::system("clear");
		if (selection == "ADD")
		{
			if (index >= 0 && index < 7)
				index++;
			else
				index = 0;
			std::system("clear");
			std::string first;
			std::cin.ignore();
			std::cout << "Inserta tu nombre: ";
			while (first.empty())
			{
				//std::getline(std::cin, first);
				if (!std::getline(std::cin, first))
				{
					if (std::cin.eof())
						return 0;
				}
				if(first.empty())
				{
					std::cout<<"No puedes dejar Nombre vacío.\n";
					std::cout << "Inserta tu nombre: ";
				}
			}
			std::string last;
			std::cout << "Inserta tu apellido: ";
			while (last.empty())
			{
				if (!std::getline(std::cin, last))
				{
					if (std::cin.eof())
						return 0;
				}
				if(last.empty())
				{
					std::cout<<"No puedes dejar Apellido vacío.\n";
					std::cout << "Inserta tu apellido: ";
				}
			}
			std::string nick;
			std::cout << "Inserta tu nickname: ";
			while (nick.empty())
			{
				if (!std::getline(std::cin, nick))
				{
					if (std::cin.eof())
						return 0;
				}
				if(nick.empty())
				{
					std::cout<<"No puedes dejar Nickname vacío.\n";
					std::cout << "Inserta tu Nickname: ";
				}
			}
			std::string phone;
			std::cout << "Inserta tu número de teléfono: ";
			while (phone.empty())
			{
				if (!std::getline(std::cin, phone))
				{
					if (std::cin.eof())
						return 0;
				}
				if(phone.empty())
				{
					std::cout<<"No puedes dejar Teléfono vacío.\n";
					std::cout << "Inserta tu número de teléfono: ";
				}
			}
			std::string secret;
			std::cout << "Inserta tu secreto mas oscuro: ";
			while (secret.empty())
			{
				if (!std::getline(std::cin, secret))
				{
					if (std::cin.eof())
						return 0;
				}
				if(secret.empty())
				{
					std::cout<<"No puedes dejar Secret vacío.\n";
					std::cout << "Inserta tu secreto mas oscuro: ";
				}
			}
			phoneBook.addContact(index, first,last,nick,phone,secret);

		}
		if (selection == "SEARCH")
		{
			std::system("clear");
			phoneBook.printContacts();
			int indexSelected;
			std::cout << "Selecciona el índice del contacto: ";
			if (!(std::cin >> indexSelected))
			{
				std::cin.clear();
				std::cin.ignore(10000,'\n');
				std::cout<<"Indice no válido.\n";
			}
			else if (indexSelected < 0|| indexSelected > 7 || phoneBook.getFNContact(indexSelected) == "")
			{
				std::cout<<"Indice fuera de rango.\n";
			}
			else
			{
				std::cin.ignore();
				std::system("clear");
				std::cout<<"First name: "<<phoneBook.getFNContact(indexSelected)<<std::endl;
				std::cout<<"Last name: "<<phoneBook.getLNContact(indexSelected)<<std::endl;
				std::cout<<"Nick name: "<<phoneBook.getNMContact(indexSelected)<<std::endl;
				std::cout<<"Phone number: "<<phoneBook.getPHContact(indexSelected)<<std::endl;
				std::cout<<"Darkest secret: "<<phoneBook.getDSContact(indexSelected)<<std::endl;
			}
		}
		if (selection == "EXIT")
		{
			std::cout << "Bye!" <<std::endl;
			break;
		}
		if (!std::getline(std::cin, selection))
		{
			if (std::cin.eof())
                std::cin.clear();
			std::cout << "Bye!" <<std::endl;
			break;
		}
	}

	return (0);
}
