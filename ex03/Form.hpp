#ifndef FORM_HPP
# define FORM_HPP

# include <iostream>
# include "Bureaucrat.hpp"
# ifndef CLASS
#  define CLASS(x, y) std::cout << "Called " << x << " of class " << y << std::endl
# endif

class Bureaucrat;

class Form
{
    private:
        const std::string name;
        bool isSigned;
        const int signGrade;
        const int executeGrade;


    public:
        Form();
        Form(std::string, int, int);
        virtual ~Form();
        Form(const Form&);
        Form& operator= (const Form&);

        void beSigned(Bureaucrat& bureaucrat);
        bool isSignedForm() const;
        std::string getName() const;
        int getSignGrade() const;
        int getExecuteGrade() const;
        virtual void	execute(Bureaucrat const & executor) const = 0;

        class GradeTooHighException: public std::exception
	    {
		    const char* what() const throw();
	    };
	    class GradeTooLowException: public std::exception
	    {
	    	const char* what() const throw();
	    };
        class FormNotSigned: public std::exception
	    {
	    	const char* what() const throw();
	    };
};

std::ostream & operator<<(std::ostream & out, Form & src);

#endif
