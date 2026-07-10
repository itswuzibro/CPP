/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 17:28:11 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/26 19:21:52 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AMATERIA_HPP
#define AMATERIA_HPP
#include <iostream>
// #include "ICharacter.hpp" dépendances croisée, AMateria.hpp dans ICharacter 

class ICharacter; // besoin que d'une réf donc forward declaration, evite dépendances croisées

class AMateria
{
	protected:
		std::string _type;
	public:
		AMateria();
		AMateria(std::string const & type);
		AMateria(AMateria const& cpy);
		AMateria& operator=(const AMateria& op);
		virtual ~AMateria();

		const std::string& getType() const; //Returns the materia type
		virtual AMateria* clone() const = 0; // définie dans les classes enfants 
		virtual void use(ICharacter& target); // définie dans les classes enfants
};

#endif