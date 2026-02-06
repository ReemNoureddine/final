/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddergham <ddergham@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/04 21:41:54 by ddergham          #+#    #+#             */
/*   Updated: 2026/02/06 17:33:17 by ddergham         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Push_swap.h"
#include "bench.h"

void	sa(t_stack *a)
{
	t_node	*first;
	t_node	*second;

	if (!a || a->size < 2)
		return ;
	first = stack_pop(a);
	second = stack_pop(a);
	stack_add_front(a, first);
	stack_add_front(a, second);
	write(1, "sa\n", 3);
	track_op(OP_SA);
}

void	sb(t_stack *b)
{
	t_node	*first;
	t_node	*second;

	if (!b || b->size < 2)
		return ;
	first = stack_pop(b);
	second = stack_pop(b);
	stack_add_front(b, first);
	stack_add_front(b, second);
	write(1, "sb\n", 3);
	track_op(OP_SB);
}

static void	swap_stack(t_stack *s)
{
	t_node	*first;
	t_node	*second;

	if (!s || s->size < 2)
		return ;
	first = stack_pop(s);
	second = stack_pop(s);
	stack_add_front(s, first);
	stack_add_front(s, second);
}

void	ss(t_stack *a, t_stack *b)
{
	if (!a || !b || a->size < 2 || b->size < 2)
		return ;
	swap_stack(a);
	swap_stack(b);
	write(1, "ss\n", 3);
	track_op(OP_SS);
}
