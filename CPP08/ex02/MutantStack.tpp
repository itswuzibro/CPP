# include "MutantStack.hpp"

template<typename T>
MutantStack<T>::MutantStack() : std::stack<T>()
{
	return ;
}

template<typename T>
MutantStack<T>::MutantStack(const MutantStack<T>& cpy) : std::stack<T>(cpy)
{
	return ;
}

template<typename T>
MutantStack<T>&	MutantStack<T>::operator=(const MutantStack<T>& rhs)
{
	std::stack<T>::operator=(rhs);
}

template<typename T>
MutantStack<T>::~MutantStack()
{
	return ;
}