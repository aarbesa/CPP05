#ifndef ROBOTOMYREQUESTFORM_HPP
# define ROBOTOMYREQUESTFORM_HPP

# include <iostream>
# include "Form.hpp"
# include "ShrubberyCreationForm.hpp"
# include <cstdlib>
# include <ctime>
# ifndef CLASS
#  define CLASS(x, y) std::cout << "Called " << x << " of class " << y << std::endl
# endif

class RobotomyRequestForm : public Form
{
    private:
        std::string target;

    public:
        RobotomyRequestForm();
        RobotomyRequestForm(std::string target1);
        ~RobotomyRequestForm();
        RobotomyRequestForm(const RobotomyRequestForm&);
        RobotomyRequestForm& operator= (const RobotomyRequestForm&);

        void execute(const Bureaucrat& executor) const;
};

#endif
