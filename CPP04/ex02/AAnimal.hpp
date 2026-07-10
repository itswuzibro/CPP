/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAnimal.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 17:18:30 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/26 17:18:31 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AANIMAL_HPP
#define AANIMAL_HPP
#include <iostream>

class AAnimal
{
	protected:
		std::string	_type;
	public:
		AAnimal();
		AAnimal(const AAnimal& cpy);
		AAnimal&	operator=(const AAnimal& op);
		virtual ~AAnimal();

		virtual void	makeSound() const = 0;
		std::string		getType() const;
		void			setType(const std::string &newType);
};

#endif