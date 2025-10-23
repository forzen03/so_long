/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_free_close.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: noorjaradat <noorjaradat@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 11:39:41 by noorjaradat       #+#    #+#             */
/*   Updated: 2025/10/23 13:24:55 by noorjaradat      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	close_window(void *ptr)
{
	t_game	*game;

	game = (t_game *)ptr;
	if (game && game->mlx)
		free_game(game);
	write(1, "Quit!\n", 7);
	exit(0);
	return (0);
}

void	free_player(t_game *game)
{
	if (game->player && game->mlx)
	{
		if (game->player->up)
			mlx_destroy_image(game->mlx, game->player->up);
		if (game->player->down)
			mlx_destroy_image(game->mlx, game->player->down);
		if (game->player->left)
			mlx_destroy_image(game->mlx, game->player->left);
		if (game->player->right)
			mlx_destroy_image(game->mlx, game->player->right);
		free(game->player);
	}
}

void	free_game(t_game *game)
{
	if (!game)
		return ;
	free_player(game);
	if (game->wall && game->mlx)
		mlx_destroy_image(game->mlx, game->wall);
	if (game->floor && game->mlx)
		mlx_destroy_image(game->mlx, game->floor);
	if (game->collectable && game->mlx)
		mlx_destroy_image(game->mlx, game->collectable);
	if (game->door && game->mlx)
		mlx_destroy_image(game->mlx, game->door);
	if (game->window && game->mlx)
		mlx_destroy_window(game->mlx, game->window);
	if (game->mlx)
	{
		mlx_destroy_display(game->mlx);
		free(game->mlx);
	}
	if (game->map)
		free_all(game->map);
}

void	ft_exit(char *msg, int flag, char **map, t_game *game)
{
	if (flag)
		write(2, "Error\n", 7);
	if (game && game->mlx)
		free_game(game);
	else if (map)
		free_all(map);
	write(2, msg, ft_strlen(msg));
	write(2, "\n", 1);
	exit(1);
}
