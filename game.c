/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   game.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njaradat <njaradat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 13:24:52 by noorjaradat       #+#    #+#             */
/*   Updated: 2025/10/23 16:22:30 by njaradat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	find_exit_position(t_game *game)
{
	int	i;
	int	j;

	i = 0;
	while (game->map[i])
	{
		j = 0;
		while (game->map[i][j])
		{
			if (game->map[i][j] == 'E')
			{
				game->exit_pos[0] = i;
				game->exit_pos[1] = j;
				return ;
			}
			j++;
		}
		i++;
	}
}

void	load_images_player(t_game *game, int *w, int *h)
{
	game->player->up = mlx_xpm_file_to_image(game->mlx, "textures/up.xpm", w,
			h);
	if (!game->player->up)
		ft_exit("failed to allocate up.xpm", 1, NULL, game);
	game->player->down = mlx_xpm_file_to_image(game->mlx, "textures/down.xpm",
			w, h);
	if (!game->player->down)
		ft_exit("failed to allocate down.xpm", 1, NULL, game);
	game->player->left = mlx_xpm_file_to_image(game->mlx, "textures/left.xpm",
			w, h);
	if (!game->player->left)
		ft_exit("failed to allocate left.xpm", 1, NULL, game);
	game->player->right = mlx_xpm_file_to_image(game->mlx, "textures/right.xpm",
			w, h);
	if (!game->player->right)
		ft_exit("failed to allocate right.xpm", 1, NULL, game);
}

void	load_images(t_game *game)
{
	int	w;
	int	h;

	game->player = malloc(sizeof(t_player));
	if (!game->player)
		ft_exit("Failed to allocate player", 1, NULL, game);
	ft_memset(game->player, 0, sizeof(t_player));
	load_images_player(game, &w, &h);
	game->player->curr = game->player->down;
	game->wall = mlx_xpm_file_to_image(game->mlx, "textures/wall.xpm", &w, &h);
	if (!game->wall)
		ft_exit("failed to allocate wall.xpm", 1, NULL, game);
	game->floor = mlx_xpm_file_to_image(game->mlx, "textures/floor.xpm", &w,
			&h);
	if (!game->floor)
		ft_exit("failed to allocate floor.xpm", 1, NULL, game);
	game->collectable = mlx_xpm_file_to_image(game->mlx, "textures/collect.xpm",
			&w, &h);
	if (!game->collectable)
		ft_exit("failed to allocate collect.xpm", 1, NULL, game);
	game->door = mlx_xpm_file_to_image(game->mlx, "textures/door.xpm", &w, &h);
	if (!game->door)
		ft_exit("failed to allocate door.xpm", 1, NULL, game);
}

int	init_game(t_game *game)
{
	game->mlx = mlx_init();
	if (!game->mlx)
		ft_exit("Failed to initailize mlx", 1, NULL, game);
	game->x = ft_strlen(game->map[0]);
	game->y = 0;
	while (game->map[game->y])
		game->y++;
	game->window = mlx_new_window(game->mlx, game->x * 64, game->y * 64,
			"so_long");
	if (!game->window)
		ft_exit("Failed to create window", 1, NULL, game);
	load_images(game);
	find_exit_position(game);
	render_game(game);
	return (0);
}

void	fgame(t_game *game)
{
	init_game(game);
	mlx_hook(game->window, 2, 1L << 0, moves, game);
	mlx_hook(game->window, 17, 0, close_window, game);
	mlx_loop(game->mlx);
}
