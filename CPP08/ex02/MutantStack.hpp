#ifndef MUTANTSTACK_HPP
# define MUTANTSTACK_HPP
# include <iostream>
# include <algorithm>
# include <stack>

template <typename T>
class MutantStack : public std::stack<T>
{
	public:
		MutantStack();
		MutantStack(const MutantStack<T>& cpy);
		MutantStack<T>& operator=(const MutantStack<T>& rhs);
		virtual ~MutantStack();

		typedef typename std::stack<T>::container_type::iterator iterator;
		iterator	begin(void)
		{
			return (std::stack<T>::c.begin());
		}
		iterator	end(void)
		{
			return (std::stack<T>::c.end());
		}
};

# include "MutantStack.tpp" 
#endif