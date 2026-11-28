/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: liferrei <liferrei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 14:59:45 by liferrei          #+#    #+#             */
/*   Updated: 2025/12/18 17:18:11 by liferrei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

# include "Contact.hpp"
# include <iostream>
# include <string>


class PhoneBook {
	private:
		Contact	_contacts[8];
		int		_index;
		int		_count;
	public:
		PhoneBook();
		~PhoneBook();
		int		getIndex() const;
		void	searchContact(int index);
		void	addContact();
};
#endif