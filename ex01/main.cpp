#include "Bureaucrat.hpp"
#include "Form.hpp"


int	main()
{
	try
	{
		Bureaucrat bob("Bob", 13);
		Form		form("Driving", 15, 12);
		std::cout << bob << std::endl << form << std::endl;

		form.beSigned(bob);

		std::cout << "----------------------------------------------------------" << std::endl;

		Form	truc("School", 100, 100);

		Form machin = truc;
		machin.beSigned(bob);
		machin.beSigned(bob);

		std::cout << "----------------------------------------------------------" << std::endl;

		machin = form;
		machin.beSigned(bob);
		form.beSigned(bob);

		std::cout << "----------------------------------------------------------" << std::endl;

		Bureaucrat arbesa("Arbesa", 13);
		Form		exam("Exam", 15, 12);


		while (arbesa.getRank() < 150)
			arbesa.decrementGrade();
		exam.beSigned(arbesa);

		
	}
	catch(std::exception& e)
	{
		std::cerr << e.what() << '\n';
		return (1);
	}

	return (0);
}