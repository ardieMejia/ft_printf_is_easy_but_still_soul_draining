CC="cc"
NAME = libftprintf.a
OBJ = ft_printf.o

all: $(OBJ)
	ar rc $(NAME) $(OBJ)

$(OBJ): %.o:%.c
	$(CC) -fPIC -Wall -Wextra -Werror -o $@ -c $<


clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re



