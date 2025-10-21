# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ffrasher <ffrasher@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/20 17:03:27 by ffrasher          #+#    #+#              #
#    Updated: 2025/10/20 17:03:51 by ffrasher         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# Name of the library
NAME = libft.a

# Compiler and flags
CC = cc
CFLAGS = -Wall -Wextra -Werror

# Source files (add all your .c files here)
SRCS = ft_isalpha.c ft_isdigit.c ft_isalnum.c ft_isascii.c ft_isprint.c \
       ft_strlen.c ft_memset.c ft_bzero.c ft_memcpy.c ft_memmove.c \
       ft_strlcpy.c ft_strlcat.c ft_toupper.c ft_tolower.c ft_strchr.c \
       ft_strrchr.c ft_strncmp.c ft_memchr.c ft_memcmp.c ft_strnstr.c \
       ft_atoi.c

# Object files
OBJS = $(SRCS:.c=.o)

# Build library
$(NAME): $(OBJS)
	@ar rcs $(NAME) $(OBJS)
	@echo "✅ libft.a created"

# Compile .c into .o
%.o: %.c libft.h
	@$(CC) $(CFLAGS) -c $< -o $@

# Clean object files
clean:
	@rm -f $(OBJS)
	@echo "🧹 .o files removed"

# Clean everything
fclean: clean
	@rm -f $(NAME)
	@echo "🧹 libft.a removed"

# Rebuild
re: fclean $(NAME)

.SILENT:
