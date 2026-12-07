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

#include "DiamondTrap.hpp"

int main(void) {
	std::cout << "=== DiamondTrap: construction (ClapTrap built only once) ===" << std::endl;
	{
		DiamondTrap diamond("Shiny");

		std::cout << std::endl << "--- whoAmI ---" << std::endl;
		diamond.whoAmI();

		std::cout << std::endl << "--- attack() comes from ScavTrap ---" << std::endl;
		diamond.attack("a bandit");

		std::cout << std::endl << "--- inherited special abilities ---" << std::endl;
		diamond.guardGate();
		diamond.highFivesGuys();

		std::cout << std::endl << "--- stats: HP 100 (Frag), EP 50 (Scav), AD 30 (Frag) ---" << std::endl;
		diamond.takeDamage(99);
		diamond.beRepaired(9);
		for (int i = 0; i < 50; i++)
			diamond.attack("the void");

		std::cout << std::endl << "--- copy ---" << std::endl;
		DiamondTrap copy(diamond);
		copy.whoAmI();
		DiamondTrap assigned;
		assigned.whoAmI();
		assigned = diamond;
		assigned.whoAmI();

		std::cout << std::endl << "--- destruction (reverse order) ---" << std::endl;
	}

	std::cout << std::endl << "=== Polymorphism through ClapTrap pointer ===" << std::endl;
	{
		ClapTrap *ptr = new DiamondTrap("Poly");
		ptr->attack("a target");
		delete ptr;
	}
	return 0;
}
