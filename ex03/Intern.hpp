#ifndef INTERN_HPP
# define INTERN_HPP

# include <iostream>
# include "PresidentialPardonForm.hpp"
# include "RobotomyRequestForm.hpp"
# include "ShrubberyCreationForm.hpp"
# ifndef CLASS
#  define CLASS(x, y) std::cout << "Called " << x << " of class " << y << std::endl
# endif

class Intern
{
    private:
    const char*		tab[3];

    public:
        Intern();
        ~Intern();
        Intern(const Intern&);
        Intern& operator= (const Intern&);
        Form*			makeForm(std::string, std::string);
};

#endif
