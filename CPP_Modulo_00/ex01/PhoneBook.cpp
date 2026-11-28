/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: liferrei <liferrei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 14:59:33 by liferrei          #+#    #+#             */
/*   Updated: 2025/12/18 17:21:59 by liferrei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

static std::string promptField(const std::string &prompt)
{
	std::string		line;
	while (!std::cin.eof())
	{
		std::cout << prompt;
		if (!std::getline(std::cin, line))
			break ;
		if (!line.empty())
			return(line);
	}
	return ("");
}


void PhoneBook::searchContact(int index){
	for (int i=0; i < index; i++)
	{
		std::cout << _contacts[i].getFirstName() << std::endl
			<< _contacts[i].getLastName() << std::endl
			<< _contacts[i].getNickname() << std::endl
			<< _contacts[i].getPhone() << std::endl
			<< _contacts[i].getSecret() << std::endl;
	}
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
	
	input = promptField("Dark Secret: ");
	if (std::cin.eof())
		return ;
	newContact.setSecret(input);

	_contacts[_index] = newContact;
	_index = (_index + 1) % 8;
	if (_count < 8)
		_count++;
	std::cout << "Contact added. " << std::endl;
}

