##
## EPITECH PROJECT, 2025
## Makefile
## File description:
## Makefile
##

SRC	=	info_file.c	\

OBJ    =    $(SRC:.c=.o)

NAME    =    info_file

all:    $(NAME)

$(NAME):    $(OBJ)
	epiclang -o $(NAME) $(OBJ)

clean:
	rm -f $(OBJ)

fclean:    clean
	rm -f $(NAME)

re:	fclean all

.PHONY : all clean fclean re