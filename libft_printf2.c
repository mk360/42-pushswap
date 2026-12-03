/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft_printf2.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:39:13 by mkassar           #+#    #+#             */
/*   Updated: 2026/12/03 10:44:55 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	print_char(va_list list, int fd)
{
	char	c;

	c = (char)va_arg(list, int);
	ps_putchar_fd(c, fd);
	return (1);
}

int	print_int(va_list list, int fd)
{
	char	*string_int;
	int		d;
	int		len;

	d = va_arg(list, int);
	string_int = ps_itoa(d);
	ps_putstr_fd(string_int, fd);
	len = ps_strlen(string_int);
	free(string_int);
	return (len);
}

int	print_string(va_list list, int fd)
{
	char	*str;

	str = va_arg(list, char *);
	if (!str)
	{
		ps_putstr_fd("(null)", fd);
		return (ps_strlen("(null)"));
	}
	ps_putstr_fd((const char *)(str), fd);
	return (ps_strlen(str));
}