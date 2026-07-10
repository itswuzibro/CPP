# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/07/24 20:31:13 by jde-sain          #+#    #+#              #
#    Updated: 2025/07/24 20:31:28 by jde-sain         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

TARGET = ./hi

CC = c++

CCFLAGS = -Wall -Wextra -Werror -std=c++98

SRC = 	main.cpp	\

$(TARGET): $(SRC)
	$(CC) $(CCFLAGS) -o $(TARGET) $(SRC)

all: $(TARGET)

clean:
	rm -rf $(TARGET)

fclean: clean
	rm -rf $(TARGET) $(NAME_BONUS)

re: fclean all

.PHONY: all bonus clean fclean re
