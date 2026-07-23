#ifndef FIXED_HPP
# define FIXED_HPP

class Fixed
{
    private:
        const int numberOfSides;
        const int size;

    public:
        Fixed();
        Fixed(int size);
        Fixed(Fixed const &src);
        Fixed &operator=(Fixed const &src);
        ~Fixed();

        int getNumberOfSides() const;
        int getSize() const;
};

#endif
