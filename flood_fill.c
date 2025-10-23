/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flood_fill.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: noorjaradat <noorjaradat@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 19:35:04 by noorjaradat       #+#    #+#             */
/*   Updated: 2025/10/23 09:58:47 by noorjaradat      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	flood_fill(char **c_map, int x, int y, t_size size)
{
	if (x < 0 || x >= size.rows || y < 0 || y >= size.columns)
		return ;
	if (c_map[x][y] == '1' || c_map[x][y] == 'V')
		return ;
	c_map[x][y] = 'V';
	flood_fill(c_map, x + 1, y, size);
	flood_fill(c_map, x - 1, y, size);
	flood_fill(c_map, x, y + 1, size);
	flood_fill(c_map, x, y - 1, size);
}

void	ft_free(char **s1, char **s2, char *msg)
{
	free_all(s1);
	free_all(s2);
	perror(msg);
	exit(1);
}

char	**copy_map(char **map)
{
	int		rows;
	char	**tmp;
	int		i;

	i = -1;
	rows = 0;
	while (map[rows])
		rows++;
	tmp = malloc(sizeof(char *) * (rows + 1));
	if (!tmp)
		ft_free(map, NULL, "tmp allocation fail!");
	while (map[++i])
	{
		tmp[i] = ft_strdup(map[i]);
		if (!tmp[i])
			ft_free(map, tmp, "tmp allocation fail!");
	}
	tmp[i] = NULL;
	return (tmp);
}

void	find_pos_p(char **c_map, int *x, int *y)
{
	int	i;
	int	j;

	*x = 0;
	*y = 0;
	i = 0;
	while (c_map[i])
	{
		j = 0;
		while (c_map[i][j])
		{
			if (c_map[i][j] == 'P')
			{
				*x = i;
				*y = j;
				return ;
			}
			j++;
		}
		i++;
	}
}

int	is_reachable(char **map, t_size size)
{
	char	**copied_map;
	int		x;
	int		y;
	int		i;
	int		j;

	copied_map = copy_map(map);
	find_pos_p(copied_map, &x, &y);
	flood_fill(copied_map, x, y, size);
	i = -1;
	while (copied_map[++i])
	{
		j = 0;
		while (copied_map[i][j])
		{
			if (copied_map[i][j] == 'E' || copied_map[i][j] == 'C')
			{
				free_all(copied_map);
				return (0);
			}
			j++;
		}
	}
	free_all(copied_map);
	return (1);
}
