/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   format_handler.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ybarahou <ybarahou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 22:22:03 by ybarahou          #+#    #+#             */
/*   Updated: 2025/11/10 15:23:50 by ybarahou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	handle_char(char c)
{
	if (write(1, &c, 1) == -1)
	{
		return (-1);
	}
	return (1);
}

int	handle_str(char *s)
{
	int	i;

	if (!s)
	{
		if (write(1, "(null)", 6) == -1)
			return (-1);
		return (6);
	}
	if (!*s)
	{
		return (0);
	}
	i = 0;
	while (s[i])
	{
		if (write(1, &s[i], 1) == -1)
			return (-1);
		i++;
	}
	return (i);
}

int	format_handler(const char *a, va_list *main)
{
	if (*a == 'c')
		return (handle_char(va_arg(*main, int)));
	else if (*a == 's')
		return (handle_str(va_arg(*main, char *)));
	else if (*a == '%')
		return (handle_char('%'));
	else if (*a == 'd' || *a == 'i')
		return (handle_signed_int(va_arg(*main, int)));
	else if (*a == 'u')
		return (handle_unsigned_int(va_arg(*main, unsigned int)));
	else if (*a == 'p')
		return (handle_hex(va_arg(*main, unsigned long), 0, 1));
	else if (*a == 'x' || *a == 'X')
		return (handle_hex(va_arg(*main, unsigned int), *a, 0));
	else
		return (handle_char('%') + handle_char(*a));
}
