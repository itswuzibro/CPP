#ifndef EASYFIND_HPP
# define EASYFIND_HPP
# include <iostream>
# include <exception>
# include <algorithm>


class ContainerErrorException : public std::exception
{
	public:
		const char *what() const throw();
};

template<typename T>
typename T::iterator	easyfind(T& c, int n);

# include "easyfind.tpp"
#endif