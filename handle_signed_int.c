/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle_signed_int.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ybarahou <ybarahou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/08 15:27:47 by ybarahou          #+#    #+#             */
/*   Updated: 2025/11/10 15:23:03 by ybarahou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_putnbr(int nbr, int *count)
{
	if (nbr == -2147483648)
	{
		if (write(1, "-2147483648", 11) == -1)
			return (-1);
		return ((*count) += 11);
	}
	else if (nbr < 0)
	{
		nbr = nbr * -1;
		if (write(1, "-", 1) == -1)
			return (-1);
		(*count)++;
	}
	if (nbr > 9)
	{
		ft_putnbr(nbr / 10, count);
	}
	nbr = nbr % 10 + '0';
	if (write(1, &nbr, 1) == -1)
		return (-1);
	(*count)++;
	return (*count);
}

int	handle_signed_int(int nbr)
{
	int	count;

	count = 0;
	return (ft_putnbr(nbr, &count));
}
