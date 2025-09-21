/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   draw_map.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anguenda <anguenda@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/19 15:39:39 by anguenda          #+#    #+#             */
/*   Updated: 2025/03/19 15:59:47 by anguenda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

void	draw(t_map *map, int i, int j)
{
	if (map->map[i][j] == '0')
		mlx_put_image_to_window(map->mlx, map->win, map->floor, j * 50, i * 50);
	else if (map->map[i][j] == '1')
		mlx_put_image_to_window(map->mlx, map->win, map->wall, j * 50, i * 50);
	else if (map->map[i][j] == 'P')
		mlx_put_image_to_window(map->mlx, map->win, map->player, j * 50, i
			* 50);
	else if (map->map[i][j] == 'C')
		mlx_put_image_to_window(map->mlx, map->win, map->coin, j * 50, i * 50);
	else if (map->map[i][j] == 'E')
		mlx_put_image_to_window(map->mlx, map->win, map->exit, j * 50, i * 50);
}
