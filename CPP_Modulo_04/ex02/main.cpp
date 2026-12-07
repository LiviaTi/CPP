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
		const Animal *j = new Dog();
		const Animal *i = new Cat();

		delete j;
		delete i;
	}

	// Animal is abstract now: the line below does not compile.
	// Animal a;

	std::cout << std::endl << "=== Array of Animals (half Dog, half Cat) ===" << std::endl;
	{
		const int	size = 4;
		Animal		*animals[size];

		for (int k = 0; k < size; k++) {
			if (k < size / 2)
				animals[k] = new Dog();
			else
				animals[k] = new Cat();
		}
		std::cout << std::endl << "--- sounds ---" << std::endl;
		for (int k = 0; k < size; k++) {
			std::cout << animals[k]->getType() << ": ";
			animals[k]->makeSound();
		}
		std::cout << std::endl << "--- deleting as Animal* ---" << std::endl;
		for (int k = 0; k < size; k++)
			delete animals[k];
	}

	std::cout << std::endl << "=== Deep copy: copy constructor ===" << std::endl;
	{
		Dog original;
		original.getBrain()->setIdea(0, "chase the cat");

		Dog copy(original);
		copy.getBrain()->setIdea(0, "sleep all day");

		std::cout << "original idea[0]: " << original.getBrain()->getIdea(0) << std::endl;
		std::cout << "copy     idea[0]: " << copy.getBrain()->getIdea(0) << std::endl;
		std::cout << "same brain? "
			<< (original.getBrain() == copy.getBrain() ? "yes (shallow!)" : "no (deep)")
			<< std::endl;
	}

	std::cout << std::endl << "=== Deep copy: assignment operator ===" << std::endl;
	{
		Cat a;
		Cat b;
		a.getBrain()->setIdea(42, "knock the glass off the table");
		b = a;
		a.getBrain()->setIdea(42, "take a nap");

		std::cout << "a idea[42]: " << a.getBrain()->getIdea(42) << std::endl;
		std::cout << "b idea[42]: " << b.getBrain()->getIdea(42) << std::endl;
		std::cout << "same brain? "
			<< (a.getBrain() == b.getBrain() ? "yes (shallow!)" : "no (deep)")
			<< std::endl;
	}

	std::cout << std::endl << "=== Copy going out of scope first ===" << std::endl;
	{
		Dog basic;
		{
			Dog tmp = basic;
		}
		basic.makeSound();
	}

	std::cout << std::endl << "=== Out-of-range idea index ===" << std::endl;
	{
		Dog d;
		d.getBrain()->setIdea(100, "ignored");
		std::cout << "idea[100]: \"" << d.getBrain()->getIdea(100) << "\"" << std::endl;
	}

	std::cout << std::endl << "=== Wrong classes still wrong ===" << std::endl;
	{
		const WrongAnimal *w = new WrongCat();
		w->makeSound();
		delete w;
	}
	return 0;
}
