/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.cpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 17:42:14 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/27 20:17:55 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MateriaSource.hpp"

MateriaSource::MateriaSource()
{
	std::cout << "MateriaSource is glowing.\n";
	for (int i = 0; i < 4; i++)
		_materia[i] = NULL;
	return ;
}

MateriaSource& MateriaSource::operator=(const MateriaSource& op)
{
	std::cout << "MateriaSource operator= called.\n";
	if (this != &op)
	{
		for (int i = 0; i < 4; i++)
		{
			if (_materia[i] != NULL)
			{
				delete _materia[i];
				_materia[i] = NULL;
			}
		}
		for (int i = 0; i < 4; i++)
		{
			if (op._materia[i] != NULL)
				_materia[i] = op._materia[i]->clone();
		}
	}
	return (*this);
}

MateriaSource::MateriaSource(const MateriaSource& cpy)
{
	std::cout << "MateriaSource copy constructor called.\n";
	for (int i = 0; i < 4; i++)
		_materia[i] = NULL;
	*this = cpy;
	return ;
}

MateriaSource::~MateriaSource()
{
	std::cout << "MateriaSource destructor called.\n";
	for (int i = 0; i < 4; i++)
	{
		if (_materia[i] != NULL)
		delete _materia[i];
	}
	return ;
}

// Copie la Materia passée en paramètre et la stocke en mémoire afin de la cloner
// plus tard. Tout comme le Character, la MateriaSource peut contenir 4 Materias
// maximum. Ces dernières ne sont pas forcément uniques.

void MateriaSource::learnMateria(AMateria* m)
{
	bool	full = true;

	if (m == NULL)
		return ;
	for (int i = 0; i < 4; i++)
	{
		if (_materia[i] == m)
			return ;
	}
	for (int i = 0; i < 4; i++)
	{
		if (_materia[i] == NULL)
		{
			_materia[i] = m;
			full = false;
			std::cout << m->getType() << " successfully learned\n";
			break;
		}
	}
	if (full == true)
	{
		std::cout << "No more slots available to learn new Materia\n";
		delete m;
	}
	return ;
}

// Retourne une nouvelle Materia. Celle-ci est une copie de celle apprise précédem-
// ment par la MateriaSource et dont le type est le même que celui passé en para-
// mètre. Retourne 0 si le type est inconnu.

AMateria* MateriaSource::createMateria(const std::string& type)
{
	if (type != "ice" && type != "cure")
	{
		std::cout << "Materia " << type << " is unknown !\n";
		return (NULL);
	}
	for (int i = 0; i < 4; i++)
	{
		if (_materia[i] != NULL && _materia[i]->getType() == type)
		{
			std::cout << "Materia " << type << " successfully created\n";
			return (_materia[i]->clone());
		}
	}
	return (NULL);
}