# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/09/30 17:41:33 by jde-sain          #+#    #+#              #
#    Updated: 2025/09/30 17:41:34 by jde-sain         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

TARGET = ex01

CC = c++

OBJ = $(SRC:.cpp=.o)

%.o: %.cpp
	$(CC) $(CCFLAGS) -c $< -o $@

CCFLAGS = -Wall -Wextra -Werror -std=c++98

SRC =	main.cpp		\
		Bureaucrat.cpp	\
		Form.cpp		\


$(TARGET): $(OBJ)
	$(CC) $(CCFLAGS) -o $(TARGET) $(OBJ)

all: $(TARGET)

clean:
	rm -rf $(OBJ)

fclean: clean
	rm -rf $(TARGET)

re: fclean all

.PHONY: all bonus clean fclean re
