/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 17:35:02 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/27 20:46:47 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Character.hpp"

Character::Character() 
{
	std::cout << "Character default constructor called.\n";
	for (int i = 0; i < 4; i++)
		_items[i] = NULL;
	return ;
}

Character::Character(const std::string name) : _name(name)
{
	std::cout << _name << " has arrived !\n";
	for (int i = 0; i < 4; i++)
		_items[i] = NULL;
	return ;
}

Character& Character::operator=(const Character& op)
{
	std::cout << "Character operator= called.\n";
	if (this != &op)
	{
		_name = op._name;
		for (int i = 0; i < 4; i++)
		{
			delete _items[i];
			_items[i] = NULL;
		}
		for (int i = 0; i < 4; i++)
		{
			if (op._items[i] != NULL)
				_items[i] = op._items[i]->clone();
		}
	}
	return (*this);
}

Character::Character(const Character& cpy)
{
	std::cout << "Character copy constructor called.\n";
	for (int i = 0; i < 4; i++)
		_items[i] = NULL;
	*this = cpy;
	return ;
}

Character::~Character()
{
	std::cout << "Character destructor called.\n";
	for (int i = 0; i < 4; i++)
	if (_items[i] != NULL)
		delete _items[i];
	// for (int i = 0; i < 4; i++)
	// 	std::cout << _items[i] << "\n"; 
	return ;
}

const std::string& Character::getName() const
{
	return (_name);
}

void Character::equip(AMateria* m)
{
	bool	full = true;

	if (m == NULL)
		return ;
	for (int i = 0; i < 4; i++)
	{
		if (_items[i] == m)
			return ;
	}
	for (int i = 0; i < 4; i++)
	{
		if (_items[i] == NULL)
		{
			_items[i] = m;
			std::cout << _name << " has equiped materia " << m->getType() << " on slot " << i << ".\n";
			full = false;
			break;
		}
	}
	if (full == true)
	{
		delete m;
		std::cout << _name << "'s materia slots are full !\n";
	}
	return ;
}

void Character::unequip(int idx)
{
	if (idx < 0 || idx > 3)
	{
		std::cout << _name << " only has 4 materia slots to use !\n";
		return ;
	}
	if (_items[idx] == NULL)
	{
		std::cout << _name << " has nothing equiped in slot " << idx << " !\n";
		return ;
	}
	if (idx >= 0 && idx <= 3)
	{
		delete _items[idx];
		_items[idx] = NULL;
		std::cout << _name << " has unequiped materia off slot " << idx << ".\n";
		return ;
	}
	else
		std::cout << _name << " only has 4 materia slots to unequip !\n";
	return ;
}

// La fonction membre use(int, ICharacter&) utilisera la Materia de l’emplacement[idx]
// et passera la cible en paramètre à la fonction AMateria::use.

void Character::use(int idx, ICharacter& target)
{
	if (idx < 0 || idx > 3)
	{
		std::cout << _name << " only has 4 materia slots to use !\n";
		return ;
	}	
	if (idx >= 0 && idx <= 3 && _items[idx] != NULL)
	{
		std::cout << _name << " is using " << _items[idx]->getType() << " on " << target.getName() << " !\n";
		_items[idx]->use(target);
	}
	if (idx >= 0 && idx <= 3 && _items[idx] == NULL)
		std::cout << "No materia equiped in this slot !\n";
	return ;
}