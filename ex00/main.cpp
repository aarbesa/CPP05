#include "Bureaucrat.hpp"

int	main()
{
	try
	{
		// Bureaucrat 	other("Other", -2);
		Bureaucrat	boy("Chuck", 130);
		Bureaucrat	girl("Arbesa", 10);
	

		std::cout << boy << std::endl;
		std::cout << girl << std::endl;

		Bureaucrat	boy2("Chuckkkkk", 20);


		for (size_t i = 0; i < 10; i++)
		{
			boy.decrementGrade();
			girl.incrementGrade();
			std::cout << boy << std::endl;
			std::cout << girl << std::endl;

		}
		boy = boy2;
		std::cout << boy << std::endl;
		Bureaucrat boy3(boy);
		std::cout << boy3 << std::endl;
		Bureaucrat a("Michel", 10);
		Bureaucrat b(a);
		std::cout << b << " and " << a << std::endl;
		a = b;
		b = a;
		std::cout << b << " and " << a << std::endl;

		
	}
	catch(std::exception& e)
	{
		std::cerr << e.what() << '\n';
		return (1);
	}

	return (0);
}