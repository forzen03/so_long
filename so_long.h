/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: noorjaradat <noorjaradat@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 17:06:07 by noorjaradat       #+#    #+#             */
/*   Updated: 2025/10/23 11:55:55 by noorjaradat      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# include "./libft/libft.h"
# include <fcntl.h>
# include <unistd.h>
# include "mlx.h"

typedef struct s_size
{
	int			rows;
	int			columns;
}				t_size;

typedef struct s_player
{
	void		*up;
	void		*down;
	void		*left;
	void		*right;
	void		*curr;
	int			x;
	int			y;
}				t_player;

typedef struct s_game
{
	void		*mlx;
	void		*window;
	char		**map;
	void		*wall;
	void		*floor;
	void		*collectable;
	void		*door;
	t_player	*player;
	int			x;
	int			y;
	int			c_number;
	int			steps;
	int			exit_pos[2];
	int			is_on_exit;
}				t_game;

// flood_fill-------------------------------------------------------------------
void			flood_fill(char **c_map, int x, int y, t_size size);
void			ft_free(char **s1, char **s2, char *msg);
char			**copy_map(char **map);
void			find_pos_p(char **c_map, int *x, int *y);
int				is_reachable(char **map, t_size size);
// ft_free_close----------------------------------------------------------------
int				close_window(void *ptr);
void			free_player(t_game *game);
void			free_game(t_game *game);
void			ft_exit(char *msg, int flag, char **map, t_game *game);
// game-------------------------------------------------------------------------
void			find_exit_position(t_game *game);
void			load_images_player(t_game *game, int *w, int *h);
void			load_images(t_game *game);
int				init_game(t_game *game);
void			fgame(t_game *game);
// movments_con_2---------------------------------------------------------------
int				is_exit_pos(t_game *game, int y, int x);
int				is_collectable(t_game *game);
// movments_con-----------------------------------------------------------------
void			print_steps(t_game *game);
void			move_up_con(t_game *game, int new_y, int x);
void			move_down_con(t_game *game, int new_y, int x);
void			move_left_con(t_game *game, int y, int new_x);
void			move_right_con(t_game *game, int y, int new_x);
// movments---------------------------------------------------------------------
void			move_up(t_game *game);
void			move_down(t_game *game);
void			move_left(t_game *game);
void			move_right(t_game *game);
int				moves(int key, t_game *game);
// read_map---------------------------------------------------------------------
int				is_ber(char *file);
char			**split_map(char *map);
void			exit_map(char *line, char **map, int fd, int f);
void			read_to_map(int fd, char **map);
char			**read_map(char *file);
// render_game------------------------------------------------------------------
void			render(t_game *game, void **img, int i, int j);
void			set_values_render(t_game *game, int i, int j, void **img);
void			render_game(t_game *game);
// validate_map_utils-----------------------------------------------------------
int				is_closed_wall(char *line);
void			initialize_variables(int *i, int *p, int *c, int *e);
// validate_map-----------------------------------------------------------------
int				is_rectangle(char **map);
int				is_valid_inputs(char **map);
int				is_closed(char **map);
int				is_correct_count(char **map);
void			validate_map(char **map);
#endif
