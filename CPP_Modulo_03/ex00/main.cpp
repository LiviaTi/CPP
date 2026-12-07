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

int main(void) {
	std::cout << "=== Construction ===" << std::endl;
	ClapTrap a("Clappy");
	ClapTrap b(a);
	ClapTrap c;
	c = a;

	std::cout << std::endl << "=== Basic actions ===" << std::endl;
	a.attack("a bandit");
	a.takeDamage(3);
	a.beRepaired(2);

	std::cout << std::endl << "=== Running out of energy ===" << std::endl;
	for (int i = 0; i < 10; i++)
		b.attack("a training dummy");
	b.beRepaired(5);

	std::cout << std::endl << "=== Running out of hit points ===" << std::endl;
	c.takeDamage(42);
	c.takeDamage(1);
	c.attack("anyone");
	c.beRepaired(10);

	std::cout << std::endl << "=== Destruction ===" << std::endl;
	return 0;
}
