# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/09/30 17:44:53 by jde-sain          #+#    #+#              #
#    Updated: 2025/09/30 17:57:43 by jde-sain         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

TARGET = ex02

CC = c++

OBJ = $(SRC:.cpp=.o)

%.o: %.cpp
	$(CC) $(CCFLAGS) -c $< -o $@

CCFLAGS = -Wall -Wextra -Werror -std=c++98

SRC =	main.cpp					\
		AForm.cpp					\
		Bureaucrat.cpp				\
		PresidentialPardonForm.cpp	\
		RobotomyRequestForm.cpp		\
		ShrubberyCreationForm.cpp	\

$(TARGET): $(OBJ)
	$(CC) $(CCFLAGS) -o $(TARGET) $(OBJ)

all: $(TARGET)

clean:
	rm -rf $(OBJ)

fclean: clean
	rm -rf $(TARGET)
	rm -rf ./*_shrubbery

re: fclean all

.PHONY: all bonus clean fclean re
