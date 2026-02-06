/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddergham <ddergham@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/10 17:43:34 by ddergham          #+#    #+#             */
/*   Updated: 2026/02/06 17:32:53 by ddergham         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Push_swap.h"
#include "bench.h"

void	rra(t_stack *a)
{
	t_node	*node;

	if (!a || a->size < 2)
		return ;
	node = stack_pop_back(a);
	stack_add_front(a, node);
	write(1, "rra\n", 4);
	track_op(OP_RRA);
}

void	rrb(t_stack *b)
{
	t_node	*node;

	if (!b || b->size < 2)
		return ;
	node = stack_pop_back(b);
	stack_add_front(b, node);
	write(1, "rrb\n", 4);
	track_op(OP_RRB);
}

static void	reverse_rotate_stack(t_stack *s)
{
	t_node	*node;

	if (!s || s->size < 2)
		return ;
	node = stack_pop_back(s);
	stack_add_front(s, node);
}

void	rrr(t_stack *a, t_stack *b)
{
	if (!a || !b || a->size < 2 || b->size < 2)
		return ;
	reverse_rotate_stack(a);
	reverse_rotate_stack(b);
	write(1, "rrr\n", 4);
	track_op(OP_RRR);
}
