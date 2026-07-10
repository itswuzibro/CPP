#include "Cat.hpp"

Cat::Cat()
{
	_type = "Cat";
	_brain = new Brain();
	std::cout << "Cat constructor called.\n";
	return ;
}

Cat&	Cat::operator=(const Cat& op)
{
	if (this != &op)
	{
		_type = op._type;
		_brain = new Brain(*op._brain);
	}
	return (*this);
}

Cat::Cat(const Cat& cpy) : Animal(cpy)
{
	*this = cpy;
	return ;
}

Cat::~Cat()
{
	std::cout << "Cat destructor called.\n";
	delete _brain;
	return ;
}

void	Cat::makeSound() const
{
	std::cout << "Cat makes a sound: *ANNOYING meowmeowmeowmeowmeow*.\n";
	return ;
}

Brain*	Cat::getBrain() const
{
	return (_brain);
}