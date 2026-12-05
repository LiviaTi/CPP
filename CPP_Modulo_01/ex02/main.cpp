/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: liferrei <liferrei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 21:43:57 by liferrei          #+#    #+#             */
/*   Updated: 2026/12/05 07:58:53 by liferrei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

int	main(void)
{
	std::string		str = "HI THIS IS BRAIN";
	std::string*	stringPTR = &str;
	std::string&	stringREF = str;

	std::cout << "Address of str:        " << &str << std::endl;
	std::cout << "Address in stringPTR:  " << stringPTR << std::endl;
	std::cout << "Address of stringREF:  " << &stringREF << std::endl;

	std::cout << "Value of str:          " << str << std::endl;
	std::cout << "Value via stringPTR:   " << *stringPTR << std::endl;
	std::cout << "Value via stringREF:   " << stringREF << std::endl;
	return (0);
}
