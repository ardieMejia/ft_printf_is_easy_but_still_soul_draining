CC="cc"
NAME = libftprintf.a
OBJ = ft_printf.o \
write_char.o \
write_string.o \
write_pointer.o
LIB = libft/libft.a

all: $(NAME)

$(NAME): $(LIB) $(OBJ)
	cp $(LIB) $(NAME)
	ar rcs $(NAME) $(OBJ)

$(LIB):
	$(MAKE) -C libft

$(OBJ): %.o:%.c
	$(CC)  -fPIC -Wall -Wextra -Werror -o $@ -c $<

clean:
	$(MAKE) -C libft fclean
	rm -f $(LIB)

fclean: clean
	$(MAKE) -C libft fclean
	rm -f $(NAME) 

re: fclean all

.PHONY: all clean fclean re



