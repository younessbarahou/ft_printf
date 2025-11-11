/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ybarahou <ybarahou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 23:10:24 by ybarahou          #+#    #+#             */
/*   Updated: 2025/11/10 14:33:33 by ybarahou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int				ft_printf(const char *a, ...);
int				format_handler(const char *a, va_list *main);
int				handle_unsigned_int(unsigned int nbr);
int				handle_signed_int(int nbr);
unsigned int	handle_hex(unsigned long nbr, char parameter, int is_address);

#endif