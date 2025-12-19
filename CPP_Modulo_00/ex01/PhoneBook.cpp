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

PhoneBook::PhoneBook(){
}

PhoneBook::~PhoneBook(){
}

int PhoneBook::getIndex()const{
	return _index;
}
void PhoneBook::searchContact(int index){
	for (int i=0; i < index; i++)
	{
		std::cout << _contacts[i].getFirstName() << std::endl
			<< _contacts[i].getLastName() << std::endl
			<< _contacts[i].getNickname() << std::endl
			<< _contacts[i].getSecret() << std::endl
			<< _contacts[i].getPhone() << std::endl;
	}
}
void PhoneBook::addContact()
{
	Contact 
}

