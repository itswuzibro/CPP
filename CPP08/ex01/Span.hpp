#ifndef SPAN_HPP
# define SPAN_HPP
# include <iostream>
# include <vector>
# include <algorithm>
# include <exception>
# include <ctime>

class Span
{
	private:
		std::vector<int>	_storage;
		unsigned int		_n;
	public:
		/* CANON */ 
		Span();
		Span(unsigned int n);
		Span(const Span& cpy);
		Span& operator=(const Span& rhs);
		~Span();

		/* EXCEPTIONS */
		class OutOfCapacityException : public std::exception
		{
			public:
				const char *what() const throw();
		};
		class NoSpanException : public std::exception
		{
			public:
				const char *what() const throw();
		};
		class VectorEmptyException : public std::exception
		{
			public:
				const char *what() const throw();
		};


		/* FUNCTIONS */
		void	addNumber(int number);
		int		shortestSpan();
		int		longestSpan();

		template<typename Vector>
		void	addNumbers(Vector begin, Vector end)
		{
			unsigned int vectorSize = std::distance(begin, end);
			if (_storage.size() + vectorSize > _n)
				throw OutOfCapacityException();
			_storage.insert(_storage.end(), begin, end);
			return ;
		}
		
		void	printVector(std::vector<int> vector);
		std::vector<int>	getVector();
};

#endif