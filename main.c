/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: noorjaradat <noorjaradat@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 17:06:56 by noorjaradat       #+#    #+#             */
/*   Updated: 2025/10/23 12:14:19 by noorjaradat      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	main(int argc, char **argv)
{
	char	**map;
	t_size	size;
	t_game	game;

	ft_memset(&game, 0, sizeof(t_game));
	if (argc != 2)
		ft_exit("Usage : ./so_long map.ber", 1, NULL, NULL);
	map = read_map(argv[1]);
	validate_map(map);
	size.columns = ft_strlen(map[0]);
	size.rows = 0;
	while (map[size.rows])
		size.rows++;
	if (size.rows >= 40 || size.columns >= 30)
		ft_exit("map is too long to be handled!", 1, map, NULL);
	if (!is_reachable(map, size))
		ft_exit("Can't reach the map :(", 1, map, NULL);
	game.map = map;
	fgame(&game);
	return (0);
}
