/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft_itoa.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 10:35:46 by mkassar           #+#    #+#             */
/*   Updated: 2026/12/03 10:43:41 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_str_len(long n)
{
	int	places;

	places = (n <= 0) + 1;
	while (n)
	{
		places++;
		n /= 10;
	}
	return (places);
}

static void	itoa_neg(int n, char *output, int size)
{
	int	i;

	i = size - 1;
	output[0] = '-';
	while (n && i)
	{
		output[i - 1] = -(n % 10) + '0';
		n /= 10;
		i--;
	}
}

static void	itoa_pos(int n, char *output, int size)
{
	int	i;

	i = size - 1;
	while (n && i)
	{
		output[i - 1] = (n % 10) + '0';
		n /= 10;
		i--;
	}
}

char	*ps_itoa(int n)
{
	char	*output;
	long	n_long;
	int		len;

	n_long = (long)n;
	len = get_str_len(n_long);
	output = ps_calloc(1, len);
	if (!output)
		return (0);
	if (n > 0)
		itoa_pos(n, output, len);
	else if (n < 0)
		itoa_neg(n, output, len);
	else
		output[0] = '0';
	return (output);
}