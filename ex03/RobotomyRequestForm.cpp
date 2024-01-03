#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm() : Form ("Robotomy Request Form", 72, 45)
{
    this->target = "no defined";
    CLASS("Constructor", "RobotomyRequestForm");
}

RobotomyRequestForm::RobotomyRequestForm(std::string target1) : Form ("Robotomy Request Form", 72, 45)
{
    this->target = target1;
    CLASS("Constructor", "RobotomyRequestForm");
}

RobotomyRequestForm::~RobotomyRequestForm()
{
    CLASS("Destructor", "RobotomyRequestForm");
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& other)
{
    CLASS("Constructor by copy", "RobotomyRequestForm");
    if (this == &other)
        return ;
    this->target = other.target;
}


RobotomyRequestForm& RobotomyRequestForm::operator= (const RobotomyRequestForm& other)
{
    CLASS("Operand = Constructor", "RobotomyRequestForm");
    if (this == &other)
        return (*this);
    this->target = other.target;
    return (*this);
}

void RobotomyRequestForm::execute(const Bureaucrat& executor) const
{
    if (!isSignedForm()) {
		throw Form::FormNotSigned();
	}
	else if (executor.getRank() > this->getExecuteGrade()) {
		throw Form::GradeTooLowException();
	}
      std::srand(static_cast<unsigned int>(std::time(NULL)) + std::rand());
	std::cout << std::rand() << "<---" << std::endl;
    static int i;
	if (i % 2 == 0) {
		std::cout << "BZZZZZT! " << this->target << " has been robotomized!" << std::endl;
	}
	else {
		std::cout << "Robotomy failed! " << this->target << " is still alive." << std::endl;
	}
	i++;
}
