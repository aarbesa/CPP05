#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat() : name("Default"), rank(149)
{
    
}

Bureaucrat::Bureaucrat(std::string name1, int rank1) : name(name1), rank(rank1)
{
    // CLASS("Constructor with two inputs", "Bureaucrat");
    exceptRank(rank);
}

Bureaucrat::~Bureaucrat()
{
    CLASS("Destructor", "Bureaucrat");

}

Bureaucrat::Bureaucrat(const Bureaucrat& other) : name(other.name), rank(other.rank)
{
    CLASS("Constructor by copy", "Bureaucrat");
    *this = other;
    
}

Bureaucrat& Bureaucrat::operator= (const Bureaucrat& other)
{
    CLASS("Operand = Constructor", "Bureaucrat");
    if (this == &other)
        return (*this);
    rank = other.rank;
    return (*this);
}

std::ostream &operator<<(std::ostream &out, const Bureaucrat &bureaucrat) 
{
	out << bureaucrat.getName() << ", bureaucrat grade : " << bureaucrat.getRank();
	return (out);
}


std::string Bureaucrat::getName() const
{
    return (name);
}

int Bureaucrat::getRank() const
{
    return (rank);
}

void Bureaucrat::exceptRank(int newrank)
{
	if (newrank < 1)
	{
        std::cout << "For Bureaucrat " << name << "..." << std::endl;
		throw Bureaucrat::GradeTooHighException();
	}
	if (newrank > 150)
	{
		std::cout << "For Bureaucrat " << name << "..." << std::endl;
		throw Bureaucrat::GradeTooLowException();
	}
	rank = newrank;
}



void Bureaucrat::incrementGrade()
{
    exceptRank(rank - 1);
}

void Bureaucrat::decrementGrade()
{
    exceptRank(rank + 1);
}

void Bureaucrat::signForm(Form& form)
{
    
    if (form.signForm()) 
    {
        std::cout << name << " couldn't sign the form " << form.getName() << " because it is already signed." << std::endl;
    } 
    else if (this->rank > form.getSignGrade()) 
    {
        std::cout << name << " couldn't sign the form " << form.getName() << " because the Bureaucrat doesn't have a high enough grade." << std::endl;
    } 
    else 
    {
        std::cout << "Bureaucrat [" << name << "] has signed the form [" << form.getName() << "]" << std::endl;
        form.beSigned(*this); 
    }
    

}

const char* Bureaucrat::GradeTooHighException::what() const throw()
{
	return ("The new grade is too high.");
}

const char* Bureaucrat::GradeTooLowException::what() const throw()
{
	return ("The new grade is too low.");
}
