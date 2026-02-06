/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddergham <ddergham@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 19:00:00 by ddergham          #+#    #+#             */
/*   Updated: 2026/02/06 18:19:48 by ddergham         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Push_swap.h"

int	is_sorted(t_stack *stack)
{
	t_node	*curr;

	if (!stack || !stack->top)
		return (1);
	curr = stack->top;
	while (curr->next)
	{
		if (curr->value > curr->next->value)
			return (0);
		curr = curr->next;
	}
	return (1);
}

int	find_min_pos(t_stack *stack)
{
	t_node	*curr;
	int		min;
	int		pos;
	int		min_pos;

	if (!stack || !stack->top)
		return (0);
	curr = stack->top;
	min = curr->value;
	pos = 0;
	min_pos = 0;
	while (curr)
	{
		if (curr->value < min)
		{
			min = curr->value;
			min_pos = pos;
		}
		curr = curr->next;
		pos++;
	}
	return (min_pos);
}

int	find_max_pos(t_stack *stack)
{
	t_node	*curr;
	int		max;
	int		pos;
	int		max_pos;

	if (!stack || !stack->top)
		return (0);
	curr = stack->top;
	max = curr->value;
	pos = 0;
	max_pos = 0;
	while (curr)
	{
		if (curr->value > max)
		{
			max = curr->value;
			max_pos = pos;
		}
		curr = curr->next;
		pos++;
	}
	return (max_pos);
}

int	find_max_index_pos(t_stack *stack)
{
	t_node	*curr;
	int		max_idx;
	int		pos;
	int		max_pos;

	if (!stack || !stack->top)
		return (0);
	curr = stack->top;
	max_idx = curr->index;
	pos = 0;
	max_pos = 0;
	while (curr)
	{
		if (curr->index > max_idx)
		{
			max_idx = curr->index;
			max_pos = pos;
		}
		curr = curr->next;
		pos++;
	}
	return (max_pos);
}

int	get_value_at_pos(t_stack *stack, int pos)
{
	t_node	*curr;
	int		i;

	if (!stack || !stack->top)
		return (0);
	curr = stack->top;
	i = 0;
	while (curr && i < pos)
	{
		curr = curr->next;
		i++;
	}
	if (curr)
		return (curr->value);
	return (0);
}
