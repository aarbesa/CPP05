#include "Intern.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"


Intern::Intern()
{
    CLASS("Constructor", "Intern");
	tab[0] = "PRESI";
	tab[1] = "ROBO";
	tab[2] = "SHRUB";
}

Intern::~Intern()
{
    CLASS("Destructor", "Intern");
}

Intern::Intern(const Intern& other)
{
    CLASS("Constructor by copy", "Intern");
    if (this == &other)
		return ;
	tab[0] = "PRESI";
	tab[1] = "ROBO";
	tab[2] = "SHRUB";
}

Intern& Intern::operator= (const Intern& other)
{
    CLASS("Operand = Constructor", "Intern");
    if (this == &other)
		return (*this);
	tab[0] = "PRESI";
	tab[1] = "ROBO";
	tab[2] = "SHRUB";
    return (*this);
}

Form* Intern::makeForm(std::string type, std::string target)
{
    int	i;

	i = 0;
	while (i < 3 && type != this->tab[i])
		i++;
	switch (i)
	{
		case 0:
			std::cout <<  "Intern creates presidential request" << std::endl;
			return (new PresidentialPardonForm(target));
		case 1:
			std::cout << "Intern creates robotomy request" << std::endl;
			return (new RobotomyRequestForm(target));
		case 2:
			std::cout << "Intern creates shruberry request" << std::endl;
			return (new ShrubberyCreationForm(target));
		default:
			std::cerr << "error: the form [" << target << "] doesn't exist." << std::endl;
			break;
	}
	return (NULL);
    
}
