#include "Form.hpp"

Form::Form() : name("Default"), isSigned(0), signGrade(0), executeGrade(0)
{
    // CLASS("Constructor", "Form");
}

Form::~Form()
{
    CLASS("Destructor", "Form");
}

Form::Form(const Form& other) : name(other.name), isSigned(other.isSigned), signGrade(other.signGrade), executeGrade(other.executeGrade)
{
    CLASS("Constructor by copy", "Form");
    if (this == &other)
        return ;
}

Form::Form(std::string name1, int signGrade1, int executeGrade1) : name(name1), signGrade(signGrade1), executeGrade(executeGrade1)
{
    // CLASS("Constructor with three inputs", "Form");
    isSigned = 0;
    if (signGrade1 < 1 || executeGrade1 < 1) 
    {
		throw Form::GradeTooHighException();
	}
	if (signGrade1 > 150 || executeGrade1 > 150) 
    {
		throw Form::GradeTooLowException();
	}
}

Form& Form::operator= (const Form& other)
{
    CLASS("Operand = Constructor", "Form");
    if (this == &other)
        return (*this);
    this->isSigned = other.isSigned;
    return (*this);
}

void Form::beSigned(Bureaucrat& bureaucrat)
{
    if (isSigned)
    {
        std::cout << "The form [" << name << "] is already signed." << std::endl;
        return;
    }
    if (bureaucrat.getRank() <= signGrade) 
    {
        isSigned = true;
        std::cout << "Now it is signed :)" << std::endl;
    } 
    else 
    {
        throw GradeTooLowException();
    }
}

const char* Form::GradeTooHighException::what() const throw()
{
	return ("Form: the grade is too high.");
}

const char* Form::GradeTooLowException::what() const throw()
{
	return ("Form: the grade is too low.");
}

const char* Form::FormNotSigned::what() const throw()
{
	return ("Form: The form is not signed");
}

bool Form::isSignedForm() const
{
    return (isSigned);
}

std::string Form::getName() const
{
    return (name);
}

int Form::getSignGrade() const
{
    return (signGrade);
}

int Form::getExecuteGrade() const
{
    return (executeGrade);
}

std::ostream& operator<<(std::ostream& out, Form& form)
{
	out << "The form [" << form.getName() << "] needs the grade [" << form.getSignGrade() << "] to be signed ";
	out << "and the grade [" << form.getExecuteGrade() << "] to be executed.";
	if (form.isSignedForm())
		out << " It is already signed.";
	else
		out << " It is not signed yet.";
	return (out);
}