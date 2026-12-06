/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: liferrei <liferrei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 02:42:43 by liferrei          #+#    #+#             */
/*   Updated: 2026/12/06 07:50:54 by liferrei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <cmath>



Fixed::Fixed() : _value(0) {
	std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const int n) : _value(n * (1 << _fractionalBits)) {
	std::cout << "Int constructor called" << std::endl;
}

Fixed::Fixed(const float f)
	: _value(static_cast<int>(roundf(f * (1 << _fractionalBits)))) {
	std::cout << "Float constructor called" << std::endl;
}

Fixed::Fixed(const Fixed &other) : _value(other._value) {
	std::cout << "Copy constructor called" << std::endl;
}

Fixed &Fixed::operator=(const Fixed &other) {
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &other)
		this->_value = other._value;
	return *this;
}

Fixed::~Fixed() {
	std::cout << "Destructor called" << std::endl;
}

int	Fixed::getRawBits(void) const {
	return this->_value;
}

void	Fixed::setRawBits(int const raw) {
	this->_value = raw;
}

float	Fixed::toFloat(void) const {
	return static_cast<float>(this->_value) / (1 << _fractionalBits);
}

int	Fixed::toInt(void) const {
	return this->_value / (1 << _fractionalBits);
}

std::ostream	&operator<<(std::ostream &out, const Fixed &fixed) {
	out << fixed.toFloat();
	return out;
}

/* ---------------------------- comparison ---------------------------- */

bool	Fixed::operator>(const Fixed &other) const {
	return this->_value > other._value;
}

bool	Fixed::operator<(const Fixed &other) const {
	return this->_value < other._value;
}

bool	Fixed::operator>=(const Fixed &other) const {
	return this->_value >= other._value;
}

bool	Fixed::operator<=(const Fixed &other) const {
	return this->_value <= other._value;
}

bool	Fixed::operator==(const Fixed &other) const {
	return this->_value == other._value;
}

bool	Fixed::operator!=(const Fixed &other) const {
	return this->_value != other._value;
}

/* ---------------------------- arithmetic ---------------------------- */

Fixed	Fixed::operator+(const Fixed &other) const {
	Fixed	result;

	result.setRawBits(this->_value + other._value);
	return result;
}

Fixed	Fixed::operator-(const Fixed &other) const {
	Fixed	result;

	result.setRawBits(this->_value - other._value);
	return result;
}

Fixed	Fixed::operator*(const Fixed &other) const {
	Fixed	result;
	long	product = static_cast<long>(this->_value) * other._value;

	result.setRawBits(static_cast<int>(product / (1 << _fractionalBits)));
	return result;
}

Fixed	Fixed::operator/(const Fixed &other) const {
	Fixed	result;
	long	dividend = static_cast<long>(this->_value) * (1 << _fractionalBits);

	result.setRawBits(static_cast<int>(dividend / other._value));
	return result;
}

/* ------------------------- increment/decrement ------------------------- */

Fixed	&Fixed::operator++(void) {
	this->_value++;
	return *this;
}

Fixed	Fixed::operator++(int) {
	Fixed	old(*this);

	this->_value++;
	return old;
}

Fixed	&Fixed::operator--(void) {
	this->_value--;
	return *this;
}

Fixed	Fixed::operator--(int) {
	Fixed	old(*this);

	this->_value--;
	return old;
}

/* ------------------------------ min/max ------------------------------ */

Fixed	&Fixed::min(Fixed &a, Fixed &b) {
	return (a < b) ? a : b;
}

const Fixed	&Fixed::min(const Fixed &a, const Fixed &b) {
	return (a < b) ? a : b;
}

Fixed	&Fixed::max(Fixed &a, Fixed &b) {
	return (a > b) ? a : b;
}

const Fixed	&Fixed::max(const Fixed &a, const Fixed &b) {
	return (a > b) ? a : b;
}
