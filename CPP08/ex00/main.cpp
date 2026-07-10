#include "easyfind.hpp"
#include <vector>

int	main(void)
{
	std::vector<int>			v;
	std::vector<int>::iterator	i;
	std::vector<int>::iterator	first;
	std::vector<int>::iterator	last;

	v.push_back(1);
	v.push_back(2);
	v.push_back(3);
	v.push_back(42);
	first = v.begin();
	last = v.end();

	std::cout << "size of the vector is = " << v.size() << '\n';
	std::cout << "first element of the vector is = " << *first << '\n';
	std::cout << "last element of the vector is = " << *last << '\n';
	
	try 
	{
		i = easyfind(v, 2);
		std::cout << "output of easyfind() = " << *i << '\n';
		i = easyfind(v, 3);
		std::cout << "output of easyfind() = " << *i << '\n';
		i = easyfind(v, 42);
		std::cout << "output of easyfind() = " << *i << '\n';
		i = easyfind(v, 100);

	}
	catch (const std::exception& e)
	{
		std::cerr << e.what();
	}
	return (0);
}