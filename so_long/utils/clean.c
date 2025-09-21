/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   clean.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anguenda <anguenda@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/19 15:39:45 by anguenda          #+#    #+#             */
/*   Updated: 2025/03/19 16:00:34 by anguenda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

void	clean_up(t_map *elm)
{
	if (elm->floor)
		mlx_destroy_image(elm->mlx, elm->floor);
	if (elm->wall)
		mlx_destroy_image(elm->mlx, elm->wall);
	if (elm->player)
		mlx_destroy_image(elm->mlx, elm->player);
	if (elm->coin)
		mlx_destroy_image(elm->mlx, elm->coin);
	if (elm->exit)
		mlx_destroy_image(elm->mlx, elm->exit);
	if (elm->win)
		mlx_destroy_window(elm->mlx, elm->win);
	if (elm->mlx)
	{
		mlx_destroy_display(elm->mlx);
		free(elm->mlx);
	}
	free_arr(elm->map, elm->ligne);
}

void	free_arr(char **p, int ligne)
{
	while (ligne > 0)
	{
		ligne--;
		free(p[ligne]);
	}
	free(p);
}
