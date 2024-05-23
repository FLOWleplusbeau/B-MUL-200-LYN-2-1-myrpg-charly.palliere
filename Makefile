##
## EPITECH PROJECT, 2023
## B-MUL-100-LYN-1-1-myhunter-florian.reynaud
## File description:
## Makefile
##

SRC	=	src/main.c							\
		src/game.c							\
		src/utils.c							\
		src/camera.c						\
		src/bullets.c						\
		src/bullet_list.c					\
		src/player/player.c					\
		src/player/input.c					\
		src/player/shoot.c					\
		src/gun/gun.c						\
		src/gun/blueprint.c					\
		src/obstacle/obstacle.c				\
		src/obstacle/obstacle_list.c		\
		src/obstacle/collision.c			\
		src/inventory/render_inventory.c	\
		src/inventory/handle_event.c		\
		src/menu/menu.c	\
		src/menu/settings.c	\
		src/event/buttons.c \

CC	=	gcc

EXEC = my_rpg

OBJ	=	$(SRC:.c=.o)

LIB_SRC	= 	$(wildcard	lib/my/*.c)

LIB_OBJ	=	$(LIB_SRC:.c=.o)

LIB_FLAG	+=	-L./ -lmy

CSFML_FLAG	+=	-lcsfml-graphics -lcsfml-system -lcsfml-window -lcsfml-audio

MATH_FLAG	+=	-lm

all:	make_lib	$(EXEC)

make_lib:
	make -C lib/my

$(EXEC):	${OBJ}
	$(CC) -o $(EXEC) $(OBJ) $(LIB_FLAG) $(CSFML_FLAG) $(MATH_FLAG)

clean:
	rm -f $(OBJ) *.gch vgcore.*
	make clean -C lib/my

fclean: clean
	rm -f $(EXEC)
	make fclean -C lib/my

re:	fclean	all

.PHONY:	all	clean	fclean	re
