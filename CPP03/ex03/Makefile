# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/08/19 18:56:37 by jde-sain          #+#    #+#              #
#    Updated: 2025/08/19 18:56:43 by jde-sain         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

TARGET = diamond

C = c++

CFLAGS = -Wall -Wextra -Werror -Wshadow -Wno-shadow -std=c++98

SRC =	main.cpp		\
		ClapTrap.cpp	\
		ScavTrap.cpp	\
		FragTrap.cpp	\
		DiamondTrap.cpp	\

$(TARGET): $(SRC)
	$(C) $(CFLAGS) -o $(TARGET) $(SRC)

all: $(TARGET)

clean:
	rm -rf $(TARGET)

fclean: clean
	rm -rf $(TARGET)

re: fclean all

.PHONY: all bonus clean fclean re
