# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/07/08 20:40:49 by jde-sain          #+#    #+#              #
#    Updated: 2025/07/24 20:32:47 by jde-sain         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

TARGET = sed

CC = c++

CCFLAGS = -Wall -Wextra -Werror -std=c++98

SRC =	main.cpp	\
		Sed.cpp		\

$(TARGET): $(SRC)
	$(CC) $(CCFLAGS) -o $(TARGET) $(SRC)

all: $(TARGET)

clean:
	rm -rf $(TARGET)

fclean: clean
	rm -rf $(TARGET)

re: fclean all

.PHONY: all clean fclean re
