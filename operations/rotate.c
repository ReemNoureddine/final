/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddergham <ddergham@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/10 16:18:23 by ddergham          #+#    #+#             */
/*   Updated: 2026/02/06 17:33:23 by ddergham         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Push_swap.h"
#include "bench.h"

void	ra(t_stack *a)
{
	t_node	*node;

	if (!a || a->size < 2)
		return ;
	node = stack_pop(a);
	stack_add_back(a, node);
	write(1, "ra\n", 3);
	track_op(OP_RA);
}

void	rb(t_stack *b)
{
	t_node	*node;

	if (!b || b->size < 2)
		return ;
	node = stack_pop(b);
	stack_add_back(b, node);
	write(1, "rb\n", 3);
	track_op(OP_RB);
}

static void	rotate_stack(t_stack *s)
{
	t_node	*node;

	if (!s || s->size < 2)
		return ;
	node = stack_pop(s);
	stack_add_back(s, node);
}

void	rr(t_stack *a, t_stack *b)
{
	if (!a || !b || a->size < 2 || b->size < 2)
		return ;
	rotate_stack(a);
	rotate_stack(b);
	write(1, "rr\n", 3);
	track_op(OP_RR);
}
