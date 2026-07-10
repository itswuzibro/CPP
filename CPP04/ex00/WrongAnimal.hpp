/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 17:08:08 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/26 17:08:09 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WRONGANIMAL_HPP
#define WRONGANIMAL_HPP
#include <iostream>

class WrongAnimal
{
	protected:
		std::string	_type;
	public:
		WrongAnimal();
		WrongAnimal& operator=(const WrongAnimal& op);
		WrongAnimal(const WrongAnimal& cpy);
		~WrongAnimal();
		void	makeSound() const;
		std::string		getType() const;
		void			setType(const std::string &newType);
};

#endif