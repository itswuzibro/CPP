# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/08/19 18:52:05 by jde-sain          #+#    #+#              #
#    Updated: 2025/08/19 18:52:12 by jde-sain         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

TARGET = frag

C = c++

CFLAGS = -Wall -Wextra -Werror -std=c++98

SRC =	main.cpp		\
		ClapTrap.cpp	\
		ScavTrap.cpp	\
		FragTrap.cpp	\

$(TARGET): $(SRC)
	$(C) $(CFLAGS) -o $(TARGET) $(SRC)

clean:
	rm -rf $(TARGET)

fclean: clean
	rm -rf $(TARGET)

re: fclean all

.PHONY: all bonus clean fclean re
