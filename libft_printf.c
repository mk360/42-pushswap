/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft_printf.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 16:47:14 by mkassar           #+#    #+#             */
/*   Updated: 2026/12/01 16:41:15 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	decide_print_format(va_list list, char format, int fd)
{
	if (format == 'c')
		return (print_char(list, fd));
	else if (format == 's')
		return (print_string(list, fd));
	else if (format == 'd' || format == 'i')
		return (print_int(list, fd));
	else if (format == 'u')
		return (print_uint(list, fd));
	else if (format == '%')
	{
		ft_putchar_fd('%', fd);
		return (1);
	}
	return (0);
}

int	ft_printf(int fd, const char *s, ...)
{
	va_list	arg_list;
	int		i;
	int		total_printed;

	i = 0;
	total_printed = 0;
	va_start(arg_list, s);
	while (s[i])
	{
		if (s[i] == '%' && ft_strchr("cspdiuxX%", s[i + 1]))
		{
			total_printed += decide_print_format(arg_list, s[i + 1], fd);
			i++;
		}
		else
		{
			ft_putchar_fd(s[i], fd);
			total_printed++;
		}
		i++;
	}
	va_end(arg_list);
	return (total_printed);
}
