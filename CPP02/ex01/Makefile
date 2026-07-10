# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/07/08 17:22:22 by jde-sain          #+#    #+#              #
#    Updated: 2025/07/08 19:37:29 by jde-sain         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

TARGET = canon

CC = c++

CCFLAGS = -Wall -Wextra -Werror -std=c++98

SRC =	main.cpp		\
		Fixed.cpp		\

$(TARGET): $(SRC)
	$(CC) $(CCFLAGS) -o $(TARGET) $(SRC)

all: $(TARGET)

clean:
	rm -rf $(TARGET)

fclean: clean
	rm -rf $(TARGET)

re: fclean all

.PHONY: all bonus clean fclean re
