/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: liferrei <liferrei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 01:49:06 by liferrei          #+#    #+#             */
/*   Updated: 2026/12/06 02:12:24 by liferrei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <iostream>


static void	subjectTest(void) {
	
	Fixed		a;
	Fixed const	b(Fixed(5.05f) * Fixed(2));

	std::cout << a << std::endl;
	std::cout << ++a << std::endl;
	std::cout << a << std::endl;
	std::cout << a++ << std::endl;
	std::cout << a << std::endl;

	std::cout << b << std::endl;

	std::cout << Fixed::max(a, b) << std::endl;
}

static void	comparisonTest(void) {
	Fixed const	x(2.5f);
	Fixed const	y(-1.5f);
	Fixed const	z(2.5f);

	std::cout << std::boolalpha;
	std::cout << "x = " << x << ", y = " << y << ", z = " << z << std::endl;
	std::cout << "x >  y : " << (x > y) << std::endl;
	std::cout << "x <  y : " << (x < y) << std::endl;
	std::cout << "x >= z : " << (x >= z) << std::endl;
	std::cout << "y <= x : " << (y <= x) << std::endl;
	std::cout << "x == z : " << (x == z) << std::endl;
	std::cout << "x != y : " << (x != y) << std::endl;
	std::cout << std::noboolalpha;
}

static void	arithmeticTest(void) {
	Fixed const	x(2.5f);
	Fixed const	y(-1.5f);
	Fixed const	sum = x + y;
	Fixed const	diff = x - y;
	Fixed const	prod = x * y;
	Fixed const	quot = x / y;
	Fixed const	ten = Fixed(10) / Fixed(4);

	std::cout << "x + y  = " << sum << std::endl;
	std::cout << "x - y  = " << diff << std::endl;
	std::cout << "x * y  = " << prod << std::endl;
	std::cout << "x / y  = " << quot << std::endl;
	std::cout << "10 / 4 = " << ten << std::endl;
}

static void	incrementTest(void) {
	Fixed	a(1);
	Fixed	old;

	std::cout << "a   = " << a << std::endl;
	std::cout << "--a = " << --a << std::endl;
	old = a--;
	std::cout << "a-- = " << old << " (a is now " << a << ")" << std::endl;
	std::cout << "++a = " << ++a << std::endl;
	old = a++;
	std::cout << "a++ = " << old << " (a is now " << a << ")" << std::endl;
}

static void	minMaxTest(void) {
	Fixed		a(3);
	Fixed		b(7.25f);
	Fixed const	c(-2);
	Fixed const	d(4.5f);

	std::cout << "min(a, b) = " << Fixed::min(a, b) << std::endl;
	std::cout << "max(a, b) = " << Fixed::max(a, b) << std::endl;
	std::cout << "min(c, d) = " << Fixed::min(c, d) << " (const)" << std::endl;
	std::cout << "max(c, d) = " << Fixed::max(c, d) << " (const)" << std::endl;

	Fixed const	zero(0);

	Fixed::min(a, b) = zero;
	std::cout << "after min(a, b) = 0 -> a = " << a << std::endl;
}

static void	section(const char *title) {
	std::cout << std::endl << "===== " << title << " =====" << std::endl;
}

int	main(void) {
	section("subject");
	subjectTest();
	section("comparison");
	comparisonTest();
	section("arithmetic");
	arithmeticTest();
	section("increment / decrement");
	incrementTest();
	section("min / max");
	minMaxTest();
	return 0;
}
