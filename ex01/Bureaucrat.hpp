#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP

# include <iostream>
# include "Form.hpp"
# ifndef CLASS
#  define CLASS(x, y) std::cout << "Called " << x << " of class " << y << std::endl
# endif

class Form;

class Bureaucrat
{
    private:
        const std::string	name;
        int                 rank;
        void				exceptRank(int);


    public:
        Bureaucrat();
        Bureaucrat(std::string, int);
        ~Bureaucrat();
        Bureaucrat(const Bureaucrat&);
        Bureaucrat& operator= (const Bureaucrat&);

        std::string		getName() const;
        int				getRank() const;
        void            incrementGrade();
        void            decrementGrade();
        void            signForm(Form& form);

        class GradeTooHighException: public std::exception
	    {
		    const char* what() const throw();
	    };
	    class GradeTooLowException: public std::exception
	    {
		    const char* what() const throw();
	    };
};

std::ostream &operator<<(std::ostream &out, const Bureaucrat &bureaucrat);

#endif
