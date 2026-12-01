/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:49:05 by mkassar           #+#    #+#             */
/*   Updated: 2026/12/01 10:49:13 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	init_core(t_core *core)
{
	core->pa = 0;
	core->pb = 0;
	core->rr = 0;
	core->ra = 0;
	core->rb = 0;
	core->rra = 0;
	core->rrb = 0;
	core->rrr = 0;
	core->sa = 0;
	core->sb = 0;
	core->total_numbers = 0;
	core->ss = 0;
	core->disorder = 0;
	core->smallest = INT_MAX;
	core->current_smallest = INT_MAX;
	core->stack_a = create_linked_list();
	core->stack_b = create_linked_list();
}
