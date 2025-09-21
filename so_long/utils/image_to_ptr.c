/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   image_to_ptr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anguenda <anguenda@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/19 15:39:13 by anguenda          #+#    #+#             */
/*   Updated: 2025/03/19 15:55:38 by anguenda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

int	file_to_ptr(t_map *elm)
{
	int (w), (h);
	elm->floor = mlx_xpm_file_to_image(elm->mlx, "textures/floor.xpm", &w, &h);
	elm->wall = mlx_xpm_file_to_image(elm->mlx, "textures/wall.xpm", &w, &h);
	elm->player = mlx_xpm_file_to_image(elm->mlx, "textures/player.xpm", &w,
			&h);
	elm->coin = mlx_xpm_file_to_image(elm->mlx, "textures/coin.xpm", &w, &h);
	elm->exit = mlx_xpm_file_to_image(elm->mlx, "textures/exit.xpm", &w, &h);
	if (!elm->floor || !elm->wall || !elm->player || !elm->coin || !elm->exit)
	{
		return (ft_printf("Error\nimage not found!\n"), clean_up(elm), exit(1),
			0);
	}
	return (1);
}
