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
#include "FragTrap.hpp"

int main(void) {
	std::cout << "=== ScavTrap ===" << std::endl;
	{
		ScavTrap scav("Serena");
		scav.attack("a skag");
		scav.guardGate();
	}

	std::cout << std::endl << "=== FragTrap: construction chaining ===" << std::endl;
	{
		FragTrap frag("Fraggy");

		std::cout << std::endl << "--- actions ---" << std::endl;
		frag.attack("a psycho");
		frag.takeDamage(60);
		frag.beRepaired(20);
		frag.highFivesGuys();

		std::cout << std::endl << "--- copy ---" << std::endl;
		FragTrap copy(frag);
		FragTrap assigned;
		assigned = frag;
		assigned.highFivesGuys();

		std::cout << std::endl << "--- destruction (reverse order) ---" << std::endl;
	}

	std::cout << std::endl << "=== FragTrap destroyed ===" << std::endl;
	{
		FragTrap frag("Fragile");
		frag.takeDamage(200);
		frag.attack("nobody");
		frag.beRepaired(10);
	}

	std::cout << std::endl << "=== Polymorphism through ClapTrap pointer ===" << std::endl;
	{
		ClapTrap *ptr = new FragTrap("Poly");
		ptr->attack("a target");
		delete ptr;
	}
	return 0;
}
