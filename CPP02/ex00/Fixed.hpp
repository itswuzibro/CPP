/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/08 17:16:40 by jde-sain          #+#    #+#             */
/*   Updated: 2025/07/08 19:33:31 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP
#include <iostream>

class Fixed
{
	private:
		int					_nb;
		const static int	_bits = 8;
		public:
		Fixed(); 
		~Fixed();
		Fixed(const Fixed& cpy); // Constructeur de recopie
		Fixed&	operator=(const Fixed &op); // Operator d'affectation
		int		getRawBits(void) const;
		void	setRawBits(int const raw);
};

#endif 