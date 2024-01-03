#include "Bureaucrat.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "Intern.hpp"

void	ChangeGrade(Bureaucrat& b, int newGrade)
{
	while (b.getRank() != newGrade)
	{
		if (b.getRank() < newGrade)
			b.decrementGrade();
		else
			b.incrementGrade();
	}
}

int	main()
{
	Form* rrf;

	try
	{

		Intern someRandomIntern;

		Bureaucrat	bob("BOB", 3);
		rrf = someRandomIntern.makeForm("ROBO", "Bender");
		std::cout << *rrf << std::endl;
		delete rrf;
		rrf = someRandomIntern.makeForm("PRESI", "Finn");
		std::cout << *rrf << std::endl;
		delete rrf;
		rrf = someRandomIntern.makeForm("SHRUB", "Finn2");
		std::cout << *rrf << std::endl;
		rrf->beSigned(bob);
		bob.executeForm(*rrf);
		rrf->execute(bob);
		delete rrf;
	}
	catch(const std::exception& e)
	{
		std::cerr  << "Exception: " << e.what() << '\n';
	}

	return (0);
}