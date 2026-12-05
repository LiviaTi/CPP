/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: liferrei <liferrei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 21:43:57 by liferrei          #+#    #+#             */
/*   Updated: 2026/12/04 21:43:57 by liferrei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"
#include <iostream>

int	main(void)
{
	int		n = 5;
	Zombie	*horde = zombieHorde(n, "Walker");

	for (int i = 0; i < n; i++)
		horde[i].announce();
	delete[] horde;

	std::cout << "--- invalid size ---" << std::endl;
	if (zombieHorde(0, "Nobody") == NULL)
		std::cout << "zombieHorde(0) returned NULL" << std::endl;
	return (0);
}
