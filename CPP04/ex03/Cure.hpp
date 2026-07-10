/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 17:29:20 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/27 19:38:11 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef	CURE_HPP
#define	CURE_HPP
#include "AMateria.hpp"
#include <iostream>

class Cure : public AMateria
{
	private:
		
	public:
		Cure();
		Cure(const Cure& cpy);
		Cure& operator=(const Cure& op);
		~Cure();

		AMateria* clone() const;
		void use(ICharacter& target);
};

#endif