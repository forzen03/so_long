/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   read_map.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njaradat <njaradat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 11:34:18 by noorjaradat       #+#    #+#             */
/*   Updated: 2025/10/23 16:49:59 by njaradat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	is_ber(char *file)
{
	int	len;

	len = ft_strlen(file);
	if (len < 4)
		return (0);
	return (ft_strncmp(&file[len - 4], ".ber", 4) == 0);
}

char	**split_map(char *map)
{
	char	**splited_map;

	splited_map = ft_split(map, '\n');
	if (!splited_map)
	{
		free(map);
		perror("split fail!");
		exit(1);
	}
	free(map);
	return (splited_map);
}

void	exit_map(char *line, char **map, int fd, int f)
{
	if (f == 2)
	{
		perror("ft_strjoin fail!");
		close(fd);
		exit(1);
	}
	else if (f == 1)
		write(2, "Error\nEmpty Line in map!!\n", 27);
	else if (f == 0)
		write(2, "Error\nEmpty map!!\n", 19);
	if (line)
		free(line);
	if (map)
		free(*map);
	if (fd >= 0)
		close(fd);
	exit(1);
}

void	read_to_map(int fd, char **map)
{
	char	*line;
	char	*tmp;
	int		f;

	f = 0;
	line = get_next_line(fd);
	if (!line)
		exit_map(NULL, map, fd, 0);
	while (line)
	{
		if (ft_strlen(line) == 1 && line[0] == '\n' && f == 1)
			exit_map(line, map, fd, 1);
		if (ft_strlen(line) > 1)
			f = 1;
		tmp = ft_strjoin(*map, line);
		free(*map);
		free(line);
		if (!tmp)
			exit_map(NULL, NULL, fd, 2);
		*map = tmp;
		line = get_next_line(fd);
	}
}

char	**read_map(char *file)
{
	int		fd;
	char	*map;

	if (!is_ber(file))
		ft_exit("File extension: (should be .ber)", 1, NULL, NULL);
	fd = open(file, O_RDONLY);
	if (fd == -1)
		ft_exit("Can not open file", 1, NULL, NULL);
	map = ft_strdup("");
	if (!map)
	{
		perror("strdup fail!");
		close(fd);
		exit(1);
	}
	read_to_map(fd, &map);
	close(fd);
	if (map[0] == '\0')
	{
		free(map);
		ft_exit("Empty map !!", 1, NULL, NULL);
	}
	return (split_map(map));
}
