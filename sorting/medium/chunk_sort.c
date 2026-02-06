/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddergham <ddergham@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 14:46:48 by ddergham          #+#    #+#             */
/*   Updated: 2026/02/06 17:30:30 by ddergham         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../Push_swap.h"

static void	push_to_b(t_stack *a, t_stack *b, int *cur, int chunk)
{
	if (!a || !a->top)
		return ;
	if (a->top->index < *cur)
	{
		pb(a, b);
		rb(b);
		(*cur)++;
	}
	else if (a->top->index < *cur + chunk)
	{
		pb(a, b);
		(*cur)++;
	}
	else
		ra(a);
}

void	push_chunks_to_b(t_stack *a, t_stack *b)
{
	int	chunk;
	int	current;
	int	total;

	chunk = get_chunk_size(a->size);
	current = 0;
	total = a->size;
	while (current < total)
		push_to_b(a, b, &current, chunk);
}

void	push_back_to_a(t_stack *a, t_stack *b)
{
	int	pos;
	int	rot;

	while (b->size > 0)
	{
		pos = find_max_index_pos(b);
		if (pos <= b->size / 2)
		{
			rot = pos;
			while (rot-- > 0)
				rb(b);
		}
		else
		{
			rot = b->size - pos;
			while (rot-- > 0)
				rrb(b);
		}
		pa(b, a);
	}
}

void	chunk_sort(t_data *data)
{
	assign_indexes(&data->a);
	push_chunks_to_b(&data->a, &data->b);
	push_back_to_a(&data->a, &data->b);
}
