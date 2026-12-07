/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: liferrei <liferrei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 21:30:00 by liferrei          #+#    #+#             */
/*   Updated: 2026/12/06 21:30:00 by liferrei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main(void) {
	std::cout << "=== Subject test ===" << std::endl;
	{
		const Animal *meta = new Animal();
		const Animal *j = new Dog();
		const Animal *i = new Cat();

		std::cout << j->getType() << " " << std::endl;
		std::cout << i->getType() << " " << std::endl;
		i->makeSound();
		j->makeSound();
		meta->makeSound();

		delete meta;
		delete j;
		delete i;
	}

	std::cout << std::endl << "=== Wrong classes (no virtual) ===" << std::endl;
	{
		const WrongAnimal *meta = new WrongAnimal();
		const WrongAnimal *i = new WrongCat();

		std::cout << i->getType() << " " << std::endl;
		i->makeSound();
		meta->makeSound();

		delete meta;
		delete i;
	}

	std::cout << std::endl << "=== WrongCat used directly (static type is WrongCat) ===" << std::endl;
	{
		WrongCat wc;
		wc.makeSound();
	}

	std::cout << std::endl << "=== Copies ===" << std::endl;
	{
		Dog d1;
		Dog d2(d1);
		Cat c1;
		Cat c2;
		c2 = c1;
		std::cout << d2.getType() << ": ";
		d2.makeSound();
		std::cout << c2.getType() << ": ";
		c2.makeSound();
	}

	std::cout << std::endl << "=== Through a reference ===" << std::endl;
	{
		Cat cat;
		const Animal &ref = cat;
		ref.makeSound();
	}
	return 0;
}
