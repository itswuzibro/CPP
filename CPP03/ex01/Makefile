# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/08/19 18:10:57 by jde-sain          #+#    #+#              #
#    Updated: 2025/08/19 18:10:58 by jde-sain         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

TARGET = scav

C = c++

CFLAGS = -Wall -Wextra -Werror -std=c++98

SRC =	main.cpp		\
		ClapTrap.cpp	\
		ScavTrap.cpp	\

$(TARGET): $(SRC)
	$(C) $(CFLAGS) -o $(TARGET) $(SRC)

clean:
	rm -rf $(TARGET)

fclean: clean
	rm -rf $(TARGET)

re: fclean all

.PHONY: all bonus clean fclean re
