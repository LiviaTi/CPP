/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: liferrei <liferrei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 16:39:53 by liferrei          #+#    #+#             */
/*   Updated: 2026/11/28 16:39:53 by liferrei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

int main()
{
    PhoneBook   book;
    std::string cmd;

    while(true)
    {
        std::cout << "Enter a command (ADD, SEARCH, EXIT): ";
        if(!std::getline(std::cin, cmd))
        {
            std::cout << std::endl;
            break;
        }
        if(cmd == "ADD")
            book.addContact();
        else if(cmd == "EXIT")
            break;
        else if(cmd == "SEARCH")
            book.searchContact();
    }
	return (0);
}
