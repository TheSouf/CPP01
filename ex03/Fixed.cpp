#include "Fixed.hpp"
#include <iostream>

Fixed::Fixed() : numberOfSides(4), size(1)
{
    std::cout << "Fixed default constructor called" << std::endl;
}

Fixed::Fixed(int size) : numberOfSides(4), size(size)
{
    std::cout << "Fixed constructor called (size = " << size << ")" << std::endl;
}

Fixed::Fixed(Fixed const &src) : numberOfSides(4), size(src.getSize())
{
    std::cout << "Fixed copy constructor called" << std::endl;
}

Fixed &Fixed::operator=(Fixed const &src)
{
    std::cout << "Fixed copy assignment operator called" << std::endl;
    (void)src;
    return *this;
}

Fixed::~Fixed()
{
    std::cout << "Fixed destructor called" << std::endl;
}

int Fixed::getNumberOfSides() const
{
    return numberOfSides;
}

int Fixed::getSize() const
{
    return size;
}
