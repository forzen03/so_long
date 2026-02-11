NAME        = so_long
LIBFT_DIR   = ./libft

SRC         = flood_fill.c main.c game.c validate_map_utils.c validate_map.c\
			  ft_free_close.c movments_con_2.c movments_con.c movments.c read_map.c\
			  render_game.c

OBJ         = $(SRC:.c=.o)

CC          = cc
CFLAGS      = -Wall -Wextra -Werror
LIBFT       = $(LIBFT_DIR)/libft.a
MLX_FLAGS   = -Lminilibx-linux -lmlx -lXext -lX11

all: $(LIBFT) $(NAME)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

%.o: %.c so_long.h
	$(CC) $(CFLAGS) -I/usr/include -Iminilibx-linux -O3 -c $< -o $@

$(NAME): $(OBJ)
	$(CC) $(OBJ) $(LIBFT) $(MLX_FLAGS) -o $(NAME)

clean:
	$(MAKE) -C $(LIBFT_DIR) clean
	rm -f $(OBJ)

fclean: clean
	$(MAKE) -C $(LIBFT_DIR) fclean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
