NAME = libftprintf.a
LIB = libft.a
FILES = format_handler.c handle_signed_int.c handle_unsigned_int.c ft_printf.c  handle_hex.c
OBJ = $(FILES:.c=.o)
all:$(NAME)
$(NAME) : $(OBJ)
	ar rcs $(NAME) $(OBJ)
%.o: %.c ft_printf.h
	cc -Wall -Wextra -Werror -c $<
clean:
	rm -f $(OBJ) $(OBJ_BONUS)
fclean:clean
	rm -f $(NAME)
re: fclean all