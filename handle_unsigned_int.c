/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle_unsigned_int.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ybarahou <ybarahou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/08 14:01:47 by ybarahou          #+#    #+#             */
/*   Updated: 2025/11/10 15:23:17 by ybarahou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_put_unsigned_nbr(unsigned int nbr, int *count)
{
	if (nbr > 9)
	{
		ft_put_unsigned_nbr(nbr / 10, count);
	}
	nbr = nbr % 10 + '0';
	if (write(1, &nbr, 1) == -1)
	{
		return (-1);
	}
	(*count)++;
	return (*count);
}

int	handle_unsigned_int(unsigned int nbr)
{
	int	count;

	count = 0;
	return (ft_put_unsigned_nbr(nbr, &count));
}
