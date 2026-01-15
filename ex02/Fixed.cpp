#include "Fixed.hpp"
#include <cmath>

// Default constructor
Fixed::Fixed() : _value(0) {
    // std::cout << "Default constructor called" << std::endl;
}

// Int constructor
Fixed::Fixed(const int n) {
    // std::cout << "Int constructor called" << std::endl;
    _value = n << _fractionalBits;
}

// Float constructor
Fixed::Fixed(const float f) {
    // std::cout << "Float constructor called" << std::endl;
    _value = roundf(f * (1 << _fractionalBits));
}

// Copy constructor
Fixed::Fixed(const Fixed& other) {
    // std::cout << "Copy constructor called" << std::endl;
    *this = other;
}

// Copy assignment operator
Fixed& Fixed::operator=(const Fixed& other) {
    // std::cout << "Copy assignment operator called" << std::endl;
    if (this != &other) {
        _value = other.getRawBits();
    }
    return *this;
}

// Destructor
Fixed::~Fixed() {
    // std::cout << "Destructor called" << std::endl;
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

// Comparison operators
bool Fixed::operator>(const Fixed& other) const {
    return _value > other._value;
}

bool Fixed::operator<(const Fixed& other) const {
    return _value < other._value;
}

bool Fixed::operator>=(const Fixed& other) const {
    return _value >= other._value;
}

bool Fixed::operator<=(const Fixed& other) const {
    return _value <= other._value;
}

bool Fixed::operator==(const Fixed& other) const {
    return _value == other._value;
}

bool Fixed::operator!=(const Fixed& other) const {
    return _value != other._value;
}

// Arithmetic operators
Fixed Fixed::operator+(const Fixed& other) const {
    Fixed result;
    result.setRawBits(_value + other._value);
    return result;
}

Fixed Fixed::operator-(const Fixed& other) const {
    Fixed result;
    result.setRawBits(_value - other._value);
    return result;
}

Fixed Fixed::operator*(const Fixed& other) const {
    Fixed result;
    // Multiply raw values and shift right to avoid double scaling
    long long temp = (long long)_value * (long long)other._value;
    result.setRawBits((int)(temp >> _fractionalBits));
    return result;
}

Fixed Fixed::operator/(const Fixed& other) const {
    Fixed result;
    // Shift left before division to maintain precision
    long long temp = ((long long)_value << _fractionalBits) / other._value;
    result.setRawBits((int)temp);
    return result;
}

// Pre-increment operator
Fixed& Fixed::operator++() {
    _value++;
    return *this;
}

// Post-increment operator
Fixed Fixed::operator++(int) {
    Fixed temp(*this);
    _value++;
    return temp;
}

// Pre-decrement operator
Fixed& Fixed::operator--() {
    _value--;
    return *this;
}

// Post-decrement operator
Fixed Fixed::operator--(int) {
    Fixed temp(*this);
    _value--;
    return temp;
}

// Static min function (non-const)
Fixed& Fixed::min(Fixed& a, Fixed& b) {
    return (a < b) ? a : b;
}

// Static min function (const)
const Fixed& Fixed::min(const Fixed& a, const Fixed& b) {
    return (a < b) ? a : b;
}

// Static max function (non-const)
Fixed& Fixed::max(Fixed& a, Fixed& b) {
    return (a > b) ? a : b;
}

// Static max function (const)
const Fixed& Fixed::max(const Fixed& a, const Fixed& b) {
    return (a > b) ? a : b;
}

// Overload of insertion operator
std::ostream& operator<<(std::ostream& out, const Fixed& fixed) {
    out << fixed.toFloat();
    return out;
}
