#include "Fixed.hpp"
#include <cmath>

// Default constructor
Fixed::Fixed() : _value(0) {
    std::cout << "Default constructor called" << std::endl;
}

// Int constructor
Fixed::Fixed(const int n) {
    std::cout << "Int constructor called" << std::endl;
    _value = n << _fractionalBits;
}

// Float constructor
Fixed::Fixed(const float f) {
    std::cout << "Float constructor called" << std::endl;
    _value = roundf(f * (1 << _fractionalBits));
}

// Copy constructor
Fixed::Fixed(const Fixed& other) {
    std::cout << "Copy constructor called" << std::endl;
    *this = other;
}

// Copy assignment operator
Fixed& Fixed::operator=(const Fixed& other) {
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &other) {
        _value = other.getRawBits();
    }
    return *this;
}

// Destructor
Fixed::~Fixed() {
    std::cout << "Destructor called" << std::endl;
}

// getRawBits member function
int Fixed::getRawBits(void) const {
    return _value;
}

// setRawBits member function
void Fixed::setRawBits(int const raw) {
    _value = raw;
}

// Convert fixed-point to float
float Fixed::toFloat(void) const {
    return (float)_value / (1 << _fractionalBits);
}

// Convert fixed-point to int
int Fixed::toInt(void) const {
    return _value >> _fractionalBits;
}

// Overload of insertion operator
std::ostream& operator<<(std::ostream& out, const Fixed& fixed) {
    out << fixed.toFloat();
    return out;
}
