/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_walls.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anguenda <anguenda@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/19 15:39:48 by anguenda          #+#    #+#             */
/*   Updated: 2025/03/19 16:00:57 by anguenda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

int	check_walls(t_map *elm)
{
	char	**the_map;

	int (i), (j), (row), (col);
	i = 0;
	the_map = elm->map;
	row = elm->ligne;
	col = elm->colones;
	while (i < row)
	{
		j = 0;
		while (j < col)
		{
			if (i == 0 && the_map[i][j] != '1')
				return (0);
			if (i == row - 1 && the_map[i][j] != '1')
				return (0);
			if (j == 0 && the_map[i][j] != '1')
				return (0);
			if (j == col - 1 && the_map[i][j] != '1')
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}
