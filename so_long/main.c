/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anguenda <anguenda@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/18 22:59:53 by anguenda          #+#    #+#             */
/*   Updated: 2025/03/19 15:53:25 by anguenda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	main(int ac, char **av)
{
	t_map	elm;

	if (ac != 2 || !check_file_name(av[1]))
		return (ft_printf("Error\nNo such file or directory !\n"), 1);
	if (check_map(av[1], &elm) == 0)
		return (ft_printf("Error\nInvalid map !\n"), 1);
	if (!run_win(&elm))
		return (ft_printf("Error\nWindow is not running !\n"), 1);
}
