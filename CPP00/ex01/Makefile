# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/07/08 17:23:30 by jde-sain          #+#    #+#              #
#    Updated: 2025/07/08 17:23:32 by jde-sain         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

TARGET = phonebook

CC = c++

CCFLAGS = -Wall -Wextra -Werror -std=c++98

SRC = 	Contact.cpp		\
		PhoneBook.cpp	\
		Main.cpp		\

$(TARGET): $(SRC)
	$(CC) $(CCFLAGS) -o $(TARGET) $(SRC)
all: $(TARGET)

clean:
	rm -rf $(TARGET)

fclean: clean
	rm -rf $(TARGET)

re: fclean all

.PHONY: all bonus clean fclean re
