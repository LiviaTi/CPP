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
	std::cout << "--- heap zombie (newZombie) ---" << std::endl;
	Zombie	*heapZombie = newZombie("Foo");
	heapZombie->announce();

	std::cout << "--- stack zombie (randomChump) ---" << std::endl;
	randomChump("Bar");

	std::cout << "--- heap zombie is still alive ---" << std::endl;
	heapZombie->announce();
	delete heapZombie;
	return (0);
}
