/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddergham <ddergham@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 19:00:00 by ddergham          #+#    #+#             */
/*   Updated: 2026/02/06 17:23:19 by ddergham         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Push_swap.h"

static void	rotate_min_to_top(t_stack *stack)
{
	int	min_pos;
	int	rotations;

	min_pos = find_min_pos(stack);
	if (min_pos <= stack->size / 2)
	{
		rotations = min_pos;
		while (rotations-- > 0)
			ra(stack);
	}
	else
	{
		rotations = stack->size - min_pos;
		while (rotations-- > 0)
			rra(stack);
	}
}

static void	push_all_to_b_except_three(t_data *data)
{
	int	push_count;
	int	target_size;

	target_size = 3;
	push_count = 0;
	while (data->a.size > target_size)
	{
		rotate_min_to_top(&data->a);
		pb(&data->a, &data->b);
		push_count++;
	}
}

static void	push_all_back_to_a(t_data *data)
{
	while (data->b.size > 0)
		pa(&data->b, &data->a);
}

void	sort_enhanced(t_data *data)
{
	if (data->a.size <= 1)
		return ;
	if (is_sorted(&data->a))
		return ;
	if (data->a.size == 2)
	{
		if (data->a.top->value > data->a.top->next->value)
			sa(&data->a);
		return ;
	}
	if (data->a.size == 3)
	{
		sort_three(data);
		return ;
	}
	if (data->a.size <= 5)
	{
		sort_small(data);
		return ;
	}
	push_all_to_b_except_three(data);
	sort_three(data);
	push_all_back_to_a(data);
}
