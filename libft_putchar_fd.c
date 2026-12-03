/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft_putchar_fd.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 10:57:24 by mkassar           #+#    #+#             */
/*   Updated: 2026/12/03 11:57:37 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ps_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
}

void	ps_putstr_fd(const char *s, int fd)
{
	write(fd, s, ps_strlen(s));
}
