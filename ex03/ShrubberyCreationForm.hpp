#ifndef SHRUBBERYCREATIONFORM_HPP
# define SHRUBBERYCREATIONFORM_HPP

# include <iostream>
# include <fstream>
# include "Form.hpp"
# ifndef CLASS
#  define CLASS(x, y) std::cout << "Called " << x << " of class " << y << std::endl
# endif

class ShrubberyCreationForm : public Form
{
    private:
        std::string target;

    protected:

    public:
        ShrubberyCreationForm();
        ShrubberyCreationForm(std::string target1);
        ~ShrubberyCreationForm();
        ShrubberyCreationForm(const ShrubberyCreationForm&);
        ShrubberyCreationForm& operator= (const ShrubberyCreationForm&);

        void		execute(Bureaucrat const & executor) const;

        class OpenShrubberyError: public std::exception
	    {
		    const char* what() const throw();
	    };


};

#endif
