/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anguenda <anguenda@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/18 23:00:03 by anguenda          #+#    #+#             */
/*   Updated: 2025/03/21 19:31:46 by anguenda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# include "get_next_line_/get_next_line.h"
# include "printf/ft_printf.h"
# include <X11/X.h>
# include <X11/keysym.h>
# include <fcntl.h>
# include <mlx.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_map
{
	void	*mlx;
	void	*win;
	char	**map;
	int		ligne;
	int		colones;
	int		coins;
	void	*player;
	void	*floor;
	void	*wall;
	void	*coin;
	void	*exit;
	int		player_x;
	int		player_y;
	int		collectibles;
	int		moves;
}			t_map;
int			check_file_name(char *str);
int			check_map(char *map, t_map *elm);
void		free_arr(char **p, int rows);
size_t		ft_strlen(const char *str);
size_t		ft_strlen1(const char *str);
int			flood_fill(t_map *map);
int			run_win(t_map *elm);
void		clean_up(t_map *elm);
int			file_to_ptr(t_map *elm);
int			check_walls(t_map *elm);
void		draw(t_map *map, int i, int j);

#endif
