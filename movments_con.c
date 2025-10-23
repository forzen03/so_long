/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   movments_con.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: noorjaradat <noorjaradat@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 11:32:28 by noorjaradat       #+#    #+#             */
/*   Updated: 2025/10/23 11:56:36 by noorjaradat      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	print_steps(t_game *game)
{
	char	*stp;

	stp = ft_itoa(game->steps);
	if (!stp)
		ft_exit("ft_itoa fail in malloc", 1, NULL, game);
	mlx_string_put(game->mlx, game->window, 50, 50, 0xff0000, stp);
	free(stp);
	ft_printf("%d\n", game->steps);
}

void	move_up_con(t_game *game, int new_y, int x)
{
	if (is_exit_pos(game, game->player->y, game->player->x))
		game->map[game->player->y][game->player->x] = 'E';
	else
		game->map[game->player->y][game->player->x] = '0';
	game->steps++;
	game->player->y = new_y;
	game->map[new_y][x] = 'P';
	render_game(game);
	print_steps(game);
}

void	move_down_con(t_game *game, int new_y, int x)
{
	if (is_exit_pos(game, game->player->y, game->player->x))
		game->map[game->player->y][game->player->x] = 'E';
	else
		game->map[game->player->y][game->player->x] = '0';
	game->steps++;
	game->player->y = new_y;
	game->map[new_y][x] = 'P';
	render_game(game);
	print_steps(game);
}

void	move_left_con(t_game *game, int y, int new_x)
{
	if (is_exit_pos(game, game->player->y, game->player->x))
		game->map[game->player->y][game->player->x] = 'E';
	else
		game->map[game->player->y][game->player->x] = '0';
	game->steps++;
	game->player->x = new_x;
	game->map[y][new_x] = 'P';
	render_game(game);
	print_steps(game);
}

void	move_right_con(t_game *game, int y, int new_x)
{
	if (is_exit_pos(game, game->player->y, game->player->x))
		game->map[game->player->y][game->player->x] = 'E';
	else
		game->map[game->player->y][game->player->x] = '0';
	game->steps++;
	game->player->x = new_x;
	game->map[y][new_x] = 'P';
	render_game(game);
	print_steps(game);
}
