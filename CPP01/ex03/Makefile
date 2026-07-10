# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/07/24 20:32:06 by jde-sain          #+#    #+#              #
#    Updated: 2025/07/24 20:32:12 by jde-sain         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

TARGET = fight

CC = c++

CCFLAGS = -Wall -Wextra -Werror -std=c++98

SRC = 	main.cpp	\
		Weapon.cpp	\
		HumanA.cpp	\
		HumanB.cpp	\

$(TARGET): $(SRC)
	$(CC) $(CCFLAGS) -o $(TARGET) $(SRC)

all: $(TARGET)

clean:
	rm -rf $(TARGET)

fclean: clean
	rm -rf $(TARGET) 

re: fclean all

.PHONY: all bonus clean fclean re
