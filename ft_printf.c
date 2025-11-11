/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ybarahou <ybarahou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 21:11:02 by ybarahou          #+#    #+#             */
/*   Updated: 2025/11/10 15:41:36 by ybarahou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf_parser(const char *a, va_list *main)
{
	int	count;
	int	i;
	int	check;

	count = 0;
	i = 0;
	while (a[i])
	{
		if (a[i] == '%' && a[i + 1])
		{
			check = format_handler(&a[i + 1], main);
			if (check == -1)
				return (-1);
			count += check;
			i++;
		}
		else
		{
			if (write(1, &a[i], 1) == -1)
				return (-1);
			count++;
		}
		i++;
	}
	return (count);
}

int	ft_printf(const char *a, ...)
{
	va_list	main;
	int		parsed;

	if (!a)
		return (-1);
	va_start(main, a);
	parsed = ft_printf_parser(a, &main);
	va_end(main);
	return (parsed);
}
