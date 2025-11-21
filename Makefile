SRCS = \
	ft_putstr_fd.c ft_putchar_fd.c ft_bzero.c \
	ft_tolower.c ft_strnstr.c ft_strchr.c \
	ft_strlcat.c ft_split.c ft_isalnum.c \
	ft_isdigit.c ft_isalpha.c ft_isascii.c \
	ft_strdup.c ft_strjoin.c ft_striteri.c \
	ft_strtrim.c ft_isprint.c ft_calloc.c \
	ft_toupper.c ft_strlen.c ft_strncmp.c \
	ft_strlcpy.c ft_strrchr.c ft_substr.c \
	ft_itoa.c ft_putendl_fd.c ft_putnbr_fd.c \
	ft_memcpy.c ft_strmapi.c ft_atoi.c \
	ft_memcmp.c ft_memchr.c ft_memmove.c \
	ft_memset.c

OBJ_SRC = $(SRCS:.c=.o)

CC = cc
CFLAGS = -Wall -Wextra -Werror
NAME = libft.a

all : $(NAME)

$(NAME) : $(OBJ_SRC)
	ar -rcs $(NAME) $(OBJ_SRC)

clean :
	rm -rf $(OBJ_SRC)

fclean : clean
	rm -rf $(NAME)

re  : fclean all

.PHONY : all clean fclean re

