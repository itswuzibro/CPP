#include "easyfind.hpp"

const char*	ContainerErrorException::what() const throw()
{
	return "No occurrence found.\n";
}

template<typename T>
typename T::iterator	easyfind(T& c, int n)
{
	typename T::iterator i;
	i = std::find(c.begin(), c.end(), n);
	if (i == c.end())
		throw ContainerErrorException();
	return i;
}

