/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fill_flood.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anguenda <anguenda@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/19 15:39:08 by anguenda          #+#    #+#             */
/*   Updated: 2025/03/19 15:53:49 by anguenda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static int	is_no_v(char **map)
{
	int	y;
	int	x;

	y = 0;
	x = 0;
	while (map[y])
	{
		x = 0;
		while (map[y][x])
		{
			if (map[y][x] == 'P' || map[y][x] == 'C' || map[y][x] == 'E')
				return (0);
			x++;
		}
		y++;
	}
	return (1);
}

void	put_v(t_map *map, char **the_map, int y, int x)
{
	if (y >= map->ligne || x >= map->colones || y < 0 || x < 0)
		return ;
	if (the_map[y][x] != 'C' && the_map[y][x] != 'P' && the_map[y][x] != '0'
		&& the_map[y][x] != 'E')
		return ;
	if (the_map[y][x] == 'C')
		map->collectibles++;
	if ((map->map[y][x] == 'E') && (map->collectibles != map->coins))
	{
		the_map[y][x] = 'V';
		return ;
	}
	the_map[y][x] = 'V';
	put_v(map, the_map, y + 1, x);
	put_v(map, the_map, y - 1, x);
	put_v(map, the_map, y, x + 1);
	put_v(map, the_map, y, x - 1);
}

int	flood_fill(t_map *map)
{
	char	**the_map;

	int (y), (x);
	y = -1;
	the_map = malloc(sizeof(char *) * (map->ligne + 1));
	while (++y < map->ligne)
	{
		x = -1;
		the_map[y] = malloc(sizeof(char) * (map->colones + 1));
		while (++x < map->colones)
		{
			the_map[y][x] = map->map[y][x];
			if (the_map[y][x] == 'P')
			{
				map->player_y = y;
				map->player_x = x;
			}
		}
		the_map[y][x] = '\0';
	}
	the_map[y] = NULL;
	put_v(map, the_map, map->player_y, map->player_x);
	if (is_no_v(the_map) == 0)
		return (free_arr(the_map, map->ligne), 0);
	return (free_arr(the_map, map->ligne), 1);
}
