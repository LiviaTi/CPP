/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: liferrei <liferrei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 21:43:57 by liferrei          #+#    #+#             */
/*   Updated: 2026/12/04 21:43:57 by liferrei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"
#include <iostream>

Harl::Harl()
{
}

Harl::~Harl()
{
}

void	Harl::debug(void)
{
	std::cout << "[ DEBUG ]" << std::endl
		<< "Eu amo ter bacon extra para o meu hamburguer "
		<< "7XL-duplo-queijo-triplo-picles-ketchup-especial. Eu realmente amo!"
		<< std::endl;
}

void	Harl::info(void)
{
	std::cout << "[ INFO ]" << std::endl
		<< "Eu nao acredito que adicionar bacon extra custa mais dinheiro. "
		<< "Voces nao colocaram bacon suficiente no meu hamburguer! "
		<< "Se voces tivessem colocado, eu nao estaria pedindo por mais!"
		<< std::endl;
}

void	Harl::warning(void)
{
	std::cout << "[ WARNING ]" << std::endl
		<< "Eu acho que mereco ter bacon extra de graca. "
		<< "Eu venho aqui ha anos, enquanto voce comecou a trabalhar aqui "
		<< "apenas no mes passado." << std::endl;
}

void	Harl::error(void)
{
	std::cout << "[ ERROR ]" << std::endl
		<< "Isto e inaceitavel! Eu quero falar com o gerente agora."
		<< std::endl;
}

// Each level name sits at the same index as its member function pointer,
// so one loop replaces the if/else forest.
void	Harl::complain(std::string level)
{
	std::string	levels[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	void		(Harl::*functions[4])(void) = {
		&Harl::debug,
		&Harl::info,
		&Harl::warning,
		&Harl::error
	};

	for (int i = 0; i < 4; i++)
	{
		if (levels[i] == level)
		{
			(this->*functions[i])();
			return ;
		}
	}
	std::cout << "[ UNKNOWN ]" << std::endl
		<< "Harl doesn't know the level \"" << level << "\"" << std::endl;
}
