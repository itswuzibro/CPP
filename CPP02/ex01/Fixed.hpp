/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/08 17:16:40 by jde-sain          #+#    #+#             */
/*   Updated: 2025/07/08 20:52:15 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP
#include <iostream>
#include <cmath>

class Fixed
{
	private:
		int					_nb;
		const static int	_bits = 8;
	public:
		Fixed();
		Fixed(const int nb);
		Fixed(const float f);
		~Fixed();
		Fixed(const Fixed& cpy);
		Fixed&			operator=(const Fixed& op);
		float			toFloat(void) const;
		int				toInt(void) const;
		friend std::ostream& operator<<(std::ostream& os, const Fixed& fixed);
	};
	
#endif 