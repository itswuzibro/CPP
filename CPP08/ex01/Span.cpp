# include "Span.hpp"

Span::Span()
{
	return ;
}

Span::Span(unsigned int n) : _n(n)
{
	return ;
}

Span& Span::operator=(const Span& rhs)
{
	std::cout << "Span operator= called.\n";
	if (this != &rhs)
	{
		_storage = rhs._storage;
		_n = rhs._n;
	}
	return (*this);
}

Span::Span(const Span& cpy)
{
	std::cout << "Span copy constructor called.\n";
	*this = cpy;
	return ;
}

Span::~Span()
{
	return ;
}

const char*	Span::OutOfCapacityException::what() const throw()
{
	return ("Maximum capacity storage reached.\n");
}

const char*	Span::NoSpanException::what() const throw()
{
	return ("Storage is too small to create a span.\n");
}

const char*	Span::VectorEmptyException::what() const throw()
{
	return ("Container is empty.\n");
}

void	Span::addNumber(int number)
{
	if (_storage.size() < _n)
		_storage.push_back(number);
	else
		throw OutOfCapacityException();
	return ;
}

int		Span::shortestSpan()
{
	if (_storage.size() < 2)
		throw NoSpanException();

	std::vector<int> sortedStorage = _storage;
	std::sort(sortedStorage.begin(), sortedStorage.end());

	int minSpan = sortedStorage[1] - sortedStorage[0];
	for (unsigned int i = 1; i < sortedStorage.size() - 1; i++)
	{
		int smallestResult = sortedStorage[i + 1] - sortedStorage[i];
		if (smallestResult < minSpan)
			minSpan = smallestResult;
	}
	return minSpan;
}

int		Span::longestSpan()
{
	if (_storage.size() < 2)
		throw NoSpanException();

	std::vector<int>::iterator	smallestN = std::min_element(_storage.begin(), _storage.end());
	std::vector<int>::iterator	largestN = std::max_element(_storage.begin(), _storage.end());
	return (*largestN - *smallestN);
}

void	Span::printVector(std::vector<int> v)
{
	for (unsigned int i = 0; i < v.size(); i++)
		std::cout << v[i] << " ";
	std::cout << '\n';
	return ;
}

std::vector<int>	Span::getVector()
{
	return (_storage);
}