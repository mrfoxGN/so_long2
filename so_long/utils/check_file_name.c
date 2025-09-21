/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_file_name.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anguenda <anguenda@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/19 15:46:20 by anguenda          #+#    #+#             */
/*   Updated: 2025/03/19 16:02:25 by anguenda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

int	check_file_name(char *str)
{
	int	len;
	int	fd;

	fd = open(str, O_RDONLY);
	if (fd == -1)
		return (0);
	len = ft_strlen(str);
	if (len > 4 && !(str[len - 5] == '/') && str[len - 4] == '.'
		&& str[len - 3] == 'b' && str[len - 2] == 'e' && str[len - 1] == 'r')
		return (1);
	return (0);
}
