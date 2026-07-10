/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 20:30:30 by jde-sain          #+#    #+#             */
/*   Updated: 2025/07/24 20:30:31 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP
#include <iostream>
#include <string>

class Zombie
{
private:
	std::string	_name;
public:
	Zombie(std::string zombieName);
	~Zombie();
	void	announce(void);
};

Zombie*		newZombie(std::string name);
void		randomChump(std::string name);

#endif
