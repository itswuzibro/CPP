/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 17:09:37 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/26 17:09:38 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"

Brain::Brain()
{
	std::cout << "Brain constructor called.\n";
	return ;
}

Brain::Brain(const Brain& cpy)
{
	std::cout << "Brain copy operator called.\n";
	*this = cpy;
	return ;
}

Brain&	Brain::operator=(const Brain &op)
{
	std::cout << "Brain operator= called.\n";
	if (this != &op)
	{
		for (int i = 0;i < 100;i++)
			_ideas[i] = op._ideas[i];
	}
	return (*this);
}

Brain::~Brain()
{
	std::cout << "Brain destructor called.\n";
	return ;
}

void	Brain::setIdea(std::string idea)
{
	for (int i = 0;i < 100; i++)
	{
		_ideas[i] = idea;
	}
}

void	Brain::seeIdeas()
{
	for (int i = 0;i < 100; i++)
		std::cout << _ideas[i] << "\n";
}

