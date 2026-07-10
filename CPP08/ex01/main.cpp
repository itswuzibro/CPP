#include "Span.hpp"

int	main(void)
{
	{
		Span	s = Span(5);
	
		s.addNumber(6);
		s.addNumber(3);
		s.addNumber(17);
		s.addNumber(9);
		s.addNumber(11);
		std::cout << s.shortestSpan() << '\n';
		std::cout << s.longestSpan() << '\n';
	}
	std::cout << "\n";
	std::cout << "- - - - -  AUTO-TESTS BELOW - - - - - \n";



	std::cout << "--- DIFFERENT SPAN ---\n";
	{
		Span	s = Span(8);

		try
		{
			s.addNumber(45);
			s.addNumber(3);
			s.addNumber(6);
			s.addNumber(9);
			s.addNumber(16);
			s.addNumber(15);
		}
		catch (const std::exception &e)
		{
			std::cerr << e.what();
		}
		std::cout << s.shortestSpan() << '\n';
		std::cout << s.longestSpan() << '\n';
	}
	std::cout << "\n";



	std::cout << "--- ADDING TOO MUCH INTS ---\n";
	{
		Span	s = Span(3);

		try
		{
			s.addNumber(3);
			s.addNumber(6);
			s.addNumber(9);
			s.addNumber(12);
		}
		catch (const std::exception &e)
		{
			std::cerr << e.what();
		}
	}
	std::cout << "\n";



	std::cout << "--- STORAGE TOO SMALL ---\n";
	{
		Span	s = Span(1);

		try
		{
			s.addNumber(3);
			std::cout << s.shortestSpan() << '\n';
		}
		catch (const std::exception &e)
		{
			std::cerr << e.what();
		}
	}
	std::cout << "\n";



	std::cout << "--- NO STORAGE SPACE ---\n";
	{
		Span	s = Span(0);

		try
		{
			std::cout << s.shortestSpan() << '\n';
		}
		catch (const std::exception &e)
		{
			std::cerr << e.what();
		}
	}
	std::cout << "\n";


	std::cout << "--- ADD MULTIPLE NUMBERS IN ONE CALL ---\n";
	{
		Span				s = Span(1000);
		unsigned int		fixedSize = 500;
		std::vector<int>	vectorToAdd;
		std::srand(std::time(NULL));

		for (unsigned int i = 0; i < fixedSize; i++)
			vectorToAdd.push_back(rand() % 200);
		try
		{
			s.addNumbers(vectorToAdd.begin(), vectorToAdd.end());
			s.printVector(s.getVector());
		}
		catch(const std::exception& e)
		{
			std::cerr << e.what() << '\n';
		}
	}
	std::cout << "\n";
	return (0);
}