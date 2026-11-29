/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: liferrei <liferrei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 16:42:57 by liferrei          #+#    #+#             */
/*   Updated: 2026/11/28 16:42:57 by liferrei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

Contact::Contact() {}
Contact::~Contact() {}

void Contact::setFirstName(std::string firstName)
{
    _firstName = firstName;
}

std::string Contact::getFirstName() const
{
    return (_firstName);
}

void Contact::setLastName(std::string lastName)
{
    _lastName = lastName;
}

std::string Contact::getLastName() const
{
    return (_lastName);
}

void Contact::setNickname(std::string nickname)
{
    _nickname = nickname;
}

std::string Contact::getNickname() const
{
    return (_nickname);
}

void Contact::setPhone(std::string phone)
{
    _phone = phone;
}

std::string Contact::getPhone() const
{
    return (_phone);
}

void Contact::setSecret(std::string secret)
{
    _secret=secret;
}

std::string Contact::getSecret() const
{
    return (_secret);
}