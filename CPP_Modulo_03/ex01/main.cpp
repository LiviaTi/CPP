/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: liferrei <liferrei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 10:00:00 by liferrei          #+#    #+#             */
/*   Updated: 2026/12/06 10:00:00 by liferrei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main(void) {
	std::cout << "=== ClapTrap ===" << std::endl;
	{
		ClapTrap clap("Clappy");
		clap.attack("a bandit");
		clap.takeDamage(5);
		clap.beRepaired(3);
	}

	std::cout << std::endl << "=== ScavTrap: construction chaining ===" << std::endl;
	{
		ScavTrap scav("Serena");

		std::cout << std::endl << "--- actions ---" << std::endl;
		scav.attack("a skag");
		scav.takeDamage(30);
		scav.beRepaired(10);
		scav.guardGate();

		std::cout << std::endl << "--- copy ---" << std::endl;
		ScavTrap copy(scav);
		ScavTrap assigned;
		assigned = scav;
		assigned.attack("another skag");

		std::cout << std::endl << "--- destruction (reverse order) ---" << std::endl;
	}

	std::cout << std::endl << "=== Polymorphism through ClapTrap pointer ===" << std::endl;
	{
		ClapTrap *ptr = new ScavTrap("Poly");
		ptr->attack("a target");
		delete ptr;
	}

	std::cout << std::endl << "=== ScavTrap out of energy ===" << std::endl;
	{
		ScavTrap tired("Tired");
		for (int i = 0; i < 51; i++)
			tired.attack("the void");
	}
	return 0;
}
