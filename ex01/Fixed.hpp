#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>

class Fixed {
private:
    int _value;
    static const int _fractionalBits = 8;

public:
    // Orthodox Canonical Form
    Fixed();                                // Default constructor
    Fixed(const Fixed& other);              // Copy constructor
    Fixed& operator=(const Fixed& other);   // Copy assignment operator
    ~Fixed();                               // Destructor

    // New constructors for ex01
    Fixed(const int n);                     // Int constructor
    Fixed(const float f);                   // Float constructor

    // Member functions
    int getRawBits(void) const;
    void setRawBits(int const raw);
    
    // Conversion functions
    float toFloat(void) const;
    int toInt(void) const;
};

// Overload of insertion operator (non-member function)
std::ostream& operator<<(std::ostream& out, const Fixed& fixed);

#endif
