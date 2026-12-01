/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_benchmark.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 14:40:44 by mkassar           #+#    #+#             */
/*   Updated: 2026/12/01 16:37:44 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_benchmark(t_core *core, t_settings *settings)
{
	printf("[bench] disorder:	");
	print_disorder(core->disorder);
	if (settings->complexity[2] == 's')
		printf("\n[bench] strategy:	Simple / %s", settings->formula);
	else if (settings->complexity[2] == 'm')
		printf("\n[bench] strategy:	Medium / %s", settings->formula);
	else if (settings->complexity[2] == 'c')
		printf("\n[bench] strategy:	Complex / %s", settings->formula);
	else if (settings->complexity[2] == 'a')
		printf("\n[bench] strategy:	Adaptive / %s", settings->formula);
	printf("\n[bench] total_ops:	%d\n", (core->sa + core->sb + core->ss + core->pa + core->pb + core->ra + core->rb + core->rr + core->rra + core->rrb + core->rrr));
	printf("[bench] sa:	%d	sb:	%d	ss:	%d	pa:	%d	pb:	%d\n", core->sa, core->sb, core->ss, core->pa, core->pb);
	printf("[bench] ra:	%d	rb:	%d	rr:	%d	rra:	%d	rrb:	%d	rrr:	%d", core->ra, core->rb, core->rr, core->rra, core->rrb, core->rrr);
}
