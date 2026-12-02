/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft_printf2.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:39:13 by mkassar           #+#    #+#             */
/*   Updated: 2026/12/02 13:56:23 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	print_char(va_list list, int fd)
{
	char	c;

	c = (char)va_arg(list, int);
	ft_putchar_fd(c, fd);
	return (1);
}

int	print_int(va_list list, int fd)
{
	char	*string_int;
	int		d;
	int		len;

	d = va_arg(list, int);
	string_int = ft_itoa(d);
	ft_putstr_fd(string_int, fd);
	len = ft_strlen(string_int);
	free(string_int);
	return (len);
}

int	print_string(va_list list, int fd)
{
	char	*str;

	str = va_arg(list, char *);
	if (!str)
	{
		ft_putstr_fd("(null)", fd);
		return (ft_strlen("(null)"));
	}
	ft_putstr_fd((const char *)(str), fd);
	return (ft_strlen(str));
}