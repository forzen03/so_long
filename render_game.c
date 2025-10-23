/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   render_game.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njaradat <njaradat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 11:40:55 by noorjaradat       #+#    #+#             */
/*   Updated: 2025/10/23 16:48:35 by njaradat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	render(t_game *game, void **img, int i, int j)
{
	if (game->map[i][j] == '1')
		*img = game->wall;
	else if (game->map[i][j] == '0')
		*img = game->floor;
	else if (game->map[i][j] == 'E')
		*img = game->door;
	else if (game->map[i][j] == 'C')
		*img = game->collectable;
}

void	set_values_render(t_game *game, int i, int j, void **img)
{
	if (game->is_on_exit && game->exit_pos[0] == i && game->exit_pos[1] == j)
		game->is_on_exit = 0;
	game->player->x = j;
	game->player->y = i;
	*img = game->player->curr;
}

void	render_game(t_game *game)
{
	int			i;
	int			j;
	void		*img;

	i = -1;
	while (game->map[++i])
	{
		j = -1;
		while (game->map[i][++j])
		{
			render(game, &img, i, j);
			if (game->map[i][j] == 'P')
			{
				if (game->is_on_exit && game->exit_pos[0] == i
					&& game->exit_pos[1] == j)
					mlx_put_image_to_window(game->mlx, game->window, game->door,
						j * 64, i * 64);
				set_values_render(game, i, j, &img);
			}
			mlx_put_image_to_window(game->mlx, game->window, img, j * 64, i
				* 64);
		}
	}
}
