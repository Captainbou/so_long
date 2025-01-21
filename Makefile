NAME = so_long
NAME_BONUS = so_long_bonus
CC = cc
CFLAGS = -Wall -Wextra -Werror 
SRC = mandatory/parser.c mandatory/init.c mandatory/move.c mandatory/render.c mandatory/put_image.c mandatory/dfs.c mandatory/so_long.c mandatory/check_textures.c mandatory/free.c
SRC_BONUS = bonus/parser_bonus.c bonus/init_bonus.c bonus/move_bonus.c bonus/render_bonus.c bonus/put_image_bonus.c bonus/dfs_bonus.c bonus/so_long_bonus.c bonus/check_textures_bonus.c bonus/free_bonus.c
OBJ = $(SRC:.c=.o)
OBJ_BONUS = $(SRC_BONUS:.c=.o)

all: libft $(NAME)

$(NAME): $(OBJ) 
	$(CC) $(CFLAGS) ./libft/libft.a -lmlx -framework OpenGL -framework AppKit $(OBJ) -o $(NAME)

$(NAME_BONUS):$(OBJ_BONUS)
	$(CC) $(CFLAGS) ./libft/libft.a -lmlx -framework OpenGL -framework AppKit $(OBJ_BONUS) -o $(NAME_BONUS)

mandatory/%.o: mandatory/%.c so_long.h
	$(CC) $(CFLAGS) -c $< -o $@

bonus/%.o: bonus/%.c so_long_bonus.h
	$(CC) $(CFLAGS) -c $< -o $@

libft:
	make -C libft

bonus : libft $(NAME_BONUS)

clean:
	make clean -C libft
	rm -f $(OBJ) $(OBJ_BONUS)

fclean: clean
	make fclean -C libft
	rm -f $(NAME) $(NAME_BONUS)

re: fclean all


.PHONY: clean libft
