/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   valid_maps.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anguenda <anguenda@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/19 15:38:52 by anguenda          #+#    #+#             */
/*   Updated: 2025/03/23 17:01:06 by anguenda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	check_size(t_map *elm)
{
	int		i;
	size_t	resolution;

	i = 1;
	resolution = ft_strlen1(elm->map[0]);
	elm->colones = ft_strlen(elm->map[0]) - 1;
	while (elm->map[i])
	{
		if (resolution != ft_strlen1(elm->map[i]))
			return (0);
		i++;
	}
	return (1);
}

int	check_valid_char(t_map *elm)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (elm->map[i])
	{
		j = 0;
		while (elm->map[i][j])
		{
			if (elm->map[i][j] != 'P' && elm->map[i][j] != 'C'
				&& elm->map[i][j] != 'E' && elm->map[i][j] != '1'
				&& elm->map[i][j] != '0' && elm->map[i][j] != '\n')
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

int	count_elemnt(int fd, t_map *elm)
{
	char	*line;

	int (i), (P), (E);
	P = 0;
	E = 0;
	line = get_next_line(fd);
	while (line)
	{
		i = -1;
		while (line[++i])
		{
			if (line[i] == 'P')
				P++;
			if (line[i] == 'E')
				E++;
			if (line[i] == 'C')
				elm->coins++;
		}
		elm->ligne++;
		free(line);
		line = get_next_line(fd);
	}
	if (P == 1 && elm->coins != 0 && E == 1)
		return (get_next_line(-2), close(fd), 1);
	return (0);
}

char	**read_map(int fd, t_map *data, char *file_name)
{
	int		i;
	char	**map;

	i = 0;
	fd = open(file_name, O_RDONLY);
	map = malloc(sizeof(char *) * (data->ligne + 1));
	if (!map)
		return (NULL);
	while (data->ligne > i)
	{
		map[i] = get_next_line(fd);
		i++;
	}
	get_next_line(-2);
	map[i] = NULL;
	return (map);
}

int	check_map(char *file_name, t_map *elm)
{
	int	fd;
	int	i;

	i = 0;
	*elm = (t_map){0};
	fd = open(file_name, O_RDONLY);
	if (!count_elemnt(fd, elm))
		return (0);
	elm->map = read_map(fd, elm, file_name);
	if (!check_size(elm))
		return (free_arr(elm->map, elm->ligne), 0);
	if ((check_valid_char(elm)) == 0)
		return (free_arr(elm->map, elm->ligne), 0);
	if (check_walls(elm) == 0)
		return (free_arr(elm->map, elm->ligne), 0);
	if (flood_fill(elm) == 0)
		return (free_arr(elm->map, elm->ligne), 0);
	if (elm->colones > 77 || elm->ligne > 42)
		return (free_arr(elm->map, elm->ligne), 0);
	return (1);
}
