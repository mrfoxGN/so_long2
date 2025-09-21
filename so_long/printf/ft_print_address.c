/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_address.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anguenda <anguenda@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/19 15:46:57 by anguenda          #+#    #+#             */
/*   Updated: 2025/03/19 16:02:55 by anguenda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_printf_address(void *ptr, int *len)
{
	unsigned long	p;

	p = (unsigned long)ptr;
	ft_putstr("0x", len);
	ft_putnbr_base(p, 'x', len);
}
