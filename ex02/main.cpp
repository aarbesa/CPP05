#include "Bureaucrat.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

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
	Bureaucrat bur("arbesa", 10);

	try {

		std::cout << "---------------- Shrubbery form ----------------" << std::endl;

		ShrubberyCreationForm shrub("shrub");
		std::cout << shrub << std::endl;
		bur.signForm(shrub);
		std::cout << shrub << std::endl;
		bur.executeForm(shrub);
		// shrub.execute(bur);

		ChangeGrade(bur, 1);
		std::cout << "---------------- Robotomy form ----------------" << std::endl;

		RobotomyRequestForm robot("robot");
		bur.executeForm(robot);
		bur.signForm(robot);
		bur.executeForm(robot);
		bur.executeForm(robot);
		robot.execute(bur);
		robot.execute(bur);
		robot.execute(bur);
		robot.execute(bur);

		std::cout << "---------------- Presidential form ----------------" << std::endl;

		ChangeGrade(bur, 5);
		PresidentialPardonForm pres("toto");
		// bur.executeForm(pres);
		bur.signForm(pres);
		bur.executeForm(pres);
		pres.execute(bur);
		std::cout << bur << std::endl << pres << std::endl;
		ChangeGrade(bur, 15);
		pres.execute(bur);
	}
	catch (std::exception & e) 
	{
		std::cerr << e.what() << std::endl;
		return (1);
	}
	return 0;
}