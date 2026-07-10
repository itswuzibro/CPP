/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 20:32:18 by jde-sain          #+#    #+#             */
/*   Updated: 2025/07/24 20:32:19 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon(const std::string &newType)
{
	_type = newType;
	return ;
}

Weapon::~Weapon()
{
	return ;
}

const std::string	&Weapon::getType() const
{
	return (this->_type);
}

void	Weapon::setType(const std::string &newType)
{
	_type = newType;
	return ;
}