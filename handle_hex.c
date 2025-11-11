/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle_hex.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ybarahou <ybarahou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/08 18:51:02 by ybarahou          #+#    #+#             */
/*   Updated: 2025/11/10 15:22:25 by ybarahou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	puthex(unsigned long nbr, char parameter,
		unsigned int *count, int is_address )
{
	char	*base;

	if (parameter == 'X')
	{
		base = "0123456789ABCDEF";
	}
	else
	{
		base = "0123456789abcdef";
	}
	if (nbr >= 16)
	{
		puthex(nbr / 16, parameter, count, is_address);
	}
	if (write(1, &base[nbr % 16], 1) == -1)
		return (-1);
	(*count)++;
	return (*count);
}

unsigned int	handle_hex(unsigned long nbr, char parameter, int is_address)
{
	unsigned int	count;

	count = 0;
	if (!nbr && is_address == 1)
	{
		if ((write (1, "(nil)", 5)) == -1)
			return (-1);
		return (count + 5);
	}
	else if (is_address == 1)
	{
		if (write (1, "0x", 2) == -1)
			return (-1);
		count += 2;
	}
	return (puthex(nbr, parameter, &count, is_address));
}
