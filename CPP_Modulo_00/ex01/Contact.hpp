/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: liferrei <liferrei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 15:05:13 by liferrei          #+#    #+#             */
/*   Updated: 2025/12/18 15:21:01 by liferrei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include <string>

class Contact{
	private:
		std::string	_firstName;	
		std::string _lastName;
		std::string _nickname;
		std::string _secret;
		std::string _phone;
	public:
		Contact();
		Contact(std::string firstName, std::string lastName, std::string nickname, std::string secret, std::string phone);
		~Contact();
		const std::string getFirstName() const;
		void setFirstName(std::string firstName);
		const std::string getLastName() const;
		void setLastName(std::string lastName);
		const std::string getNickname() const;
		void setNickname(std::string nickname);
		const std::string getPhone() const;
		void setPhone(std::string phone);
		const std::string getSecret() const;
		void setSecret(std::string secret);
		
};