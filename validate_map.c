/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_map.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: noorjaradat <noorjaradat@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 18:29:55 by noorjaradat       #+#    #+#             */
/*   Updated: 2025/10/23 09:59:58 by noorjaradat      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	is_rectangle(char **map)
{
	int	i;
	int	j;

	i = 0;
	while (map[i])
	{
		j = 0;
		while (map[j])
		{
			if (ft_strlen(map[i]) != ft_strlen(map[j]))
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

int	is_valid_inputs(char **map)
{
	int	i;
	int	j;

	i = 0;
	while (map[i])
	{
		j = 0;
		while (map[i][j])
		{
			if (map[i][j] != '1' && map[i][j] != '0' && map[i][j] != 'C'
				&& map[i][j] != 'P' && map[i][j] != 'E')
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

int	is_closed(char **map)
{
	int	i;
	int	end;
	int	rows;

	rows = 0;
	while (map[rows])
		rows++;
	i = 0;
	while (i < rows)
	{
		if (ft_strlen(map[i]) == 0)
			return (0);
		end = ft_strlen(map[i]) - 1;
		if (i == 0 || i == rows - 1)
		{
			if (!is_closed_wall(map[i]))
				return (0);
		}
		if (map[i][0] != '1' || map[i][end] != '1')
			return (0);
		i++;
	}
	return (1);
}

int	is_correct_count(char **map)
{
	int	i;
	int	j;
	int	count_p;
	int	count_c;
	int	count_e;

	initialize_variables(&i, &count_p, &count_c, &count_e);
	while (map[i])
	{
		j = 0;
		while (map[i][j])
		{
			if (map[i][j] == 'E')
				count_e++;
			if (map[i][j] == 'P')
				count_p++;
			if (map[i][j] == 'C')
				count_c++;
			j++;
		}
		i++;
	}
	if (count_c >= 1 && count_p == 1 && count_e == 1)
		return (1);
	return (0);
}

void	validate_map(char **map)
{
	if (!is_rectangle(map))
		ft_exit("The map is not rectangle!", 1, map, NULL);
	if (!is_closed(map))
		ft_exit("The map must be closed (surrounded by 1's)", 1, map, NULL);
	if (!is_valid_inputs(map))
		ft_exit("The map must be only (0,1,C,P,E)", 1, map, NULL);
	if (!is_correct_count(map))
		ft_exit("atleast one collectable and one player and one exit", 1, map,
			NULL);
}
