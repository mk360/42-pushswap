/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_benchmark.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 14:40:44 by mkassar           #+#    #+#             */
/*   Updated: 2026/12/02 14:27:15 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_total_ops(t_core *core)
{
	int	total_ops;

	total_ops = 0;
	total_ops += core->sa + core->sb + core->ss;
	total_ops += core->ra + core->rb + core->rr;
	total_ops += core->rra + core->rrb + core->rrr;
	total_ops += core->pa + core->pb;
	ps_printf(2, "\n[bench] total_ops:	%d\n", total_ops);
	ps_printf(2, "[bench] sa:	%d	sb:	%d	ss:	%d	pa:	%d	pb:	%d\n",
		core->sa, core->sb, core->ss, core->pa, core->pb);
	ps_printf(2, "[bench] ra:	%d	rb:	%d	rr:	%d	",
		core->ra, core->rb, core->rr);
	ps_printf(2, "rra:	%d	rrb:	%d	rrr:	%d",
		core->rra, core->rrb, core->rrr);
}

void	print_benchmark(t_core *core, t_settings *settings)
{
	ps_printf(STDERR_FILENO, "[bench] disorder:	");
	print_disorder(core->disorder);
	if (core->disorder)
	{
		if (settings->complexity[2] == 's')
			ps_printf(2, "\n[bench] strategy:	Simple / %s",
				settings->formula);
		else if (settings->complexity[2] == 'm')
			ps_printf(2, "\n[bench] strategy:	Medium / %s",
				settings->formula);
		else if (settings->complexity[2] == 'c')
			ps_printf(2, "\n[bench] strategy:	Complex / %s",
				settings->formula);
		else if (settings->complexity[2] == 'a')
			ps_printf(2, "\n[bench] strategy:	Adaptive / %s",
				settings->formula);
		print_total_ops(core);
	}
}
