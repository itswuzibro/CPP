# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/07/24 20:35:07 by jde-sain          #+#    #+#              #
#    Updated: 2025/07/24 20:35:13 by jde-sain         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

TARGET = harl

CC = c++

CCFLAGS = -Wall -Wextra -Werror -std=c++98

SRC =	main.cpp	\
		Harl.cpp	\

$(TARGET): $(SRC)
	$(CC) $(CCFLAGS) -o $(TARGET) $(SRC)

all: $(TARGET)

clean:
	rm -rf $(TARGET)

fclean: clean
	rm -rf $(TARGET)

re: fclean all

.PHONY: all bonus clean fclean re
