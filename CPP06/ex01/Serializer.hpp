/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Serializer.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 19:06:19 by jde-sain          #+#    #+#             */
/*   Updated: 2025/10/28 19:06:20 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SERIALIZER_HPP
# define SERIALIZER_HPP
# include <iostream>
# include <stdint.h>

struct	Data
{
	int	x;
	int	y;
};

class Serializer
{
	private:
		Serializer();
		Serializer(const Serializer& cpy);
		Serializer& operator=(const Serializer& rhs);
		~Serializer();
	public:
		static void			initData(Data *d);
		static uintptr_t	serialize(Data* ptr);
		static Data*		deserialize(uintptr_t raw);
};


#endif