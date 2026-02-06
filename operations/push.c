/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddergham <ddergham@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 18:37:48 by ddergham          #+#    #+#             */
/*   Updated: 2026/02/06 17:32:56 by ddergham         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Push_swap.h"
#include "bench.h"

void	pb(t_stack *a, t_stack *b)
{
	t_node	*node;

	if (!a || a->size == 0)
		return ;
	node = stack_pop(a);
	stack_add_front(b, node);
	write(1, "pb\n", 3);
	track_op(OP_PB);
}

void	pa(t_stack *b, t_stack *a)
{
	t_node	*node;

	if (!b || b->size == 0)
		return ;
	node = stack_pop(b);
	stack_add_front(a, node);
	write(1, "pa\n", 3);
	track_op(OP_PA);
}
