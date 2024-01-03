#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm() : Form("Presidential Pardon Form", 25, 5)
{
    CLASS("Constructor", "PresidentialPardonForm");
}

PresidentialPardonForm::PresidentialPardonForm(std::string target1) : Form("Presidential Pardon Form", 25, 5)
{
    this->target = target1;
    CLASS("Constructor with target", "PresidentialPardonForm");
    
}

PresidentialPardonForm::~PresidentialPardonForm()
{
    CLASS("Destructor", "PresidentialPardonForm");
}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm& other)
{
    CLASS("Constructor by copy", "PresidentialPardonForm");
    if (this == &other)
        return ;
    this->target = other.target;
}

PresidentialPardonForm& PresidentialPardonForm::operator= (const PresidentialPardonForm& other)
{
    CLASS("Operand = Constructor", "PresidentialPardonForm");
    if (this == &other)
        return (*this);
    this->target = other.target;
    return (*this);
}

void PresidentialPardonForm::execute(const Bureaucrat& executor) const
{
        if (!isSignedForm()) {
		throw ShrubberyCreationForm::OpenShrubberyError();
	}
	else if (executor.getRank() > this->getExecuteGrade()) {
		throw Form::GradeTooLowException();
	}
    std::cout << this->target << " has been pardoned by Zaphod Beeblebrox" << std::endl;
}
