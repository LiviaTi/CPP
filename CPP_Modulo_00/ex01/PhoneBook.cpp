/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: liferrei <liferrei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 14:59:33 by liferrei          #+#    #+#             */
/*   Updated: 2026/11/28 17:58:54 by liferrei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include <iomanip>

PhoneBook::PhoneBook(): _index(0), _count(0) {}
PhoneBook::~PhoneBook() {}

static std::string promptField(const std::string &prompt)
{
	std::string		line;
	while (true)
	{
		std::cout << prompt;
		if (!std::getline(std::cin, line))
			break ;
		if (line.find_first_not_of(" \t") != std::string::npos)
			return (line);
	}
	return ("");
}

static std::string truncate(const std::string &text)
{
	if(text.length() > 10)
		return (text.substr(0,9) + ".");
	return (text);
}

static void printColumn(const std::string &text)
{
	std::cout << std::setw(10) << truncate(text);
}

void PhoneBook::searchContact()
{
	std::string	input;
	if(_count==0)
	{
		std::cout << "Phonebook is empty." << std::endl;
		return ;
	}
	for (int i = 0; i < _count; i++)
	{
		std::cout << std::setw(10) << i;
		std::cout << "|";
		printColumn(_contacts[i].getFirstName());
		std::cout << "|";
		printColumn(_contacts[i].getLastName());
		std::cout << "|";
		printColumn(_contacts[i].getNickname());
		std::cout << std::endl;
	}
	std::cout << "Index: ";
	if (!std::getline(std::cin, input))
		return ;
	if(input.length() != 1 || input[0] < '0' || input[0] > '9')
	{
		std::cout << "Invalid index." << std::endl;
		return ;
	}
	int index = input[0] - '0';
	if (index >= _count)
	{
		std::cout << "Invalid index." << std::endl;
		return ;
	}
	std::cout << "First name: " << _contacts[index].getFirstName() << std::endl;
	std::cout << "Last name: " << _contacts[index].getLastName() << std::endl;
	std::cout << "Nickname: " << _contacts[index].getNickname() << std::endl;
	std::cout << "Phone number: " << _contacts[index].getPhone() << std::endl;
	std::cout << "Darkest secret: " << _contacts[index].getSecret() << std::endl;
}

void PhoneBook::addContact()
{
	Contact		newContact;
	std::string	input;

	input = promptField("First name: ");
	if (std::cin.eof())
		return ;
	newContact.setFirstName(input);

	input = promptField("Last name: ");
	if (std::cin.eof())
		return ;
	newContact.setLastName(input);

	input = promptField("Nickname: ");
	if (std::cin.eof())
		return ;
	newContact.setNickname(input);

	input = promptField("Phone number: ");
	if(std::cin.eof())
		return ;
	newContact.setPhone(input);
	
	input = promptField("Darkest secret: ");
	if (std::cin.eof())
		return ;
	newContact.setSecret(input);

	_contacts[_index] = newContact;
	_index = (_index + 1) % 8;
	if (_count < 8)
		_count++;
	std::cout << "Contact added." << std::endl;
}

