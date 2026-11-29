/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: liferrei <liferrei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 15:05:13 by liferrei          #+#    #+#             */
/*   Updated: 2026/11/28 17:12:52 by liferrei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_HPP
# define CONTACT_HPP

# include <string>

class Contact{
	private:
		std::string	_firstName;	
		std::string _lastName;
		std::string _nickname;
		std::string _secret;
		std::string _phone;
	public:
		Contact();
		~Contact();
		std::string getFirstName() const;
		void setFirstName(std::string firstName);
		std::string getLastName() const;
		void setLastName(std::string lastName);
		std::string getNickname() const;
		void setNickname(std::string nickname);
		std::string getPhone() const;
		void setPhone(std::string phone);
		std::string getSecret() const;
		void setSecret(std::string secret);
		
};
#endif