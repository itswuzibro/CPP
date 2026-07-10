# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/08/19 18:03:40 by jde-sain          #+#    #+#              #
#    Updated: 2025/08/19 18:03:41 by jde-sain         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

TARGET = clap

C = c++

CFLAGS = -Wall -Wextra -Werror -std=c++98

SRC =	main.cpp		\
		ClapTrap.cpp	\

$(TARGET): $(SRC)
	$(C) $(CFLAGS) -o $(TARGET) $(SRC)

all: $(TARGET)

clean:
	rm -rf $(TARGET)

fclean: clean

re: fclean all

.PHONY: all bonus clean fclean re
