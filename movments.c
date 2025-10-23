/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   movments.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: noorjaradat <noorjaradat@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 11:30:48 by noorjaradat       #+#    #+#             */
/*   Updated: 2025/10/23 11:56:43 by noorjaradat      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	move_up(t_game *game)
{
	int		new_y;
	int		x;
	char	location;

	game->is_on_exit = 0;
	new_y = game->player->y - 1;
	x = game->player->x;
	location = game->map[new_y][x];
	game->player->curr = game->player->up;
	if (location == '1')
		return ;
	if (location == 'C')
		game->map[new_y][x] = '0';
	if (location == 'E')
	{
		if (!is_collectable(game))
		{
			game->steps++;
			ft_printf("%d\n", game->steps);
			ft_exit("You won!", 0, NULL, game);
		}
		else
			game->is_on_exit = 1;
	}
	move_up_con(game, new_y, x);
}

void	move_down(t_game *game)
{
	int		new_y;
	int		x;
	char	location;

	game->is_on_exit = 0;
	new_y = game->player->y + 1;
	x = game->player->x;
	location = game->map[new_y][x];
	game->player->curr = game->player->down;
	if (location == '1')
		return ;
	if (location == 'C')
		game->map[new_y][x] = '0';
	if (location == 'E')
	{
		if (!is_collectable(game))
		{
			game->steps++;
			ft_printf("%d\n", game->steps);
			ft_exit("You won!", 0, NULL, game);
		}
		else
			game->is_on_exit = 1;
	}
	move_down_con(game, new_y, x);
}

void	move_left(t_game *game)
{
	int		new_x;
	int		y;
	char	location;

	game->is_on_exit = 0;
	new_x = game->player->x - 1;
	y = game->player->y;
	location = game->map[y][new_x];
	game->player->curr = game->player->left;
	if (location == '1')
		return ;
	if (location == 'C')
		game->map[y][new_x] = '0';
	if (location == 'E')
	{
		if (!is_collectable(game))
		{
			game->steps++;
			ft_printf("%d\n", game->steps);
			ft_exit("You won!", 0, NULL, game);
		}
		else
			game->is_on_exit = 1;
	}
	move_left_con(game, y, new_x);
}

void	move_right(t_game *game)
{
	int		new_x;
	int		y;
	char	location;

	game->is_on_exit = 0;
	new_x = game->player->x + 1;
	y = game->player->y;
	location = game->map[y][new_x];
	game->player->curr = game->player->right;
	if (location == '1')
		return ;
	if (location == 'C')
		game->map[y][new_x] = '0';
	if (location == 'E')
	{
		if (!is_collectable(game))
		{
			game->steps++;
			ft_printf("%d\n", game->steps);
			ft_exit("You won!", 0, NULL, game);
		}
		else
			game->is_on_exit = 1;
	}
	move_right_con(game, y, new_x);
}

int	moves(int key, t_game *game)
{
	if (key == 'w' || key == 'W' || key == 65362)
		move_up(game);
	else if (key == 's' || key == 'S' || key == 65364)
		move_down(game);
	else if (key == 'a' || key == 'A' || key == 65361)
		move_left(game);
	else if (key == 'd' || key == 'D' || key == 65363)
		move_right(game);
	else if (key == 65307)
		ft_exit("Quit!", 0, NULL, game);
	return (0);
}
