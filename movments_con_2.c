/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   movments_con_2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: noorjaradat <noorjaradat@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 11:42:36 by noorjaradat       #+#    #+#             */
/*   Updated: 2025/10/23 11:49:27 by noorjaradat      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	is_exit_pos(t_game *game, int y, int x)
{
	if (game->exit_pos[0] == y && game->exit_pos[1] == x)
		return (1);
	return (0);
}

int	is_collectable(t_game *game)
{
	int	i;
	int	j;

	i = 0;
	while (game->map[i])
	{
		j = 0;
		while (game->map[i][j])
		{
			if (game->map[i][j] == 'C')
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}
