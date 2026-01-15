#include <iostream>
#include "Fixed.hpp"

int main( void ) {
    std::cout << "=== Basic Test (from subject) ===" << std::endl;
    Fixed a;
    Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );

    std::cout << a << std::endl;
    std::cout << ++a << std::endl;
    std::cout << a << std::endl;
    std::cout << a++ << std::endl;
    std::cout << a << std::endl;
    std::cout << b << std::endl;
    std::cout << Fixed::max( a, b ) << std::endl;

    std::cout << "\n=== Additional Tests ===" << std::endl;
    
    // Test arithmetic operators
    Fixed x(10);
    Fixed y(2.5f);
    std::cout << "x = " << x << ", y = " << y << std::endl;
    std::cout << "x + y = " << (x + y) << std::endl;
    std::cout << "x - y = " << (x - y) << std::endl;
    std::cout << "x * y = " << (x * y) << std::endl;
    std::cout << "x / y = " << (x / y) << std::endl;

    // Test comparison operators
    std::cout << "\n=== Comparison Tests ===" << std::endl;
    std::cout << "x > y: " << (x > y) << std::endl;
    std::cout << "x < y: " << (x < y) << std::endl;
    std::cout << "x >= y: " << (x >= y) << std::endl;
    std::cout << "x <= y: " << (x <= y) << std::endl;
    std::cout << "x == y: " << (x == y) << std::endl;
    std::cout << "x != y: " << (x != y) << std::endl;

    // Test min/max
    std::cout << "\n=== Min/Max Tests ===" << std::endl;
    std::cout << "min(x, y) = " << Fixed::min(x, y) << std::endl;
    std::cout << "max(x, y) = " << Fixed::max(x, y) << std::endl;

    // Test decrement
    std::cout << "\n=== Decrement Tests ===" << std::endl;
    Fixed z(1);
    std::cout << "z = " << z << std::endl;
    std::cout << "--z = " << --z << std::endl;
    std::cout << "z = " << z << std::endl;
    std::cout << "z-- = " << z-- << std::endl;
    std::cout << "z = " << z << std::endl;

    return 0;
}
