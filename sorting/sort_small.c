/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddergham <ddergham@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 19:00:00 by ddergham          #+#    #+#             */
/*   Updated: 2026/02/06 17:30:17 by ddergham         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Push_swap.h"

void	sort_three(t_data *data)
{
	int	first;
	int	second;
	int	third;

	if (data->a.size != 3)
		return ;
	first = get_value_at_pos(&data->a, 0);
	second = get_value_at_pos(&data->a, 1);
	third = get_value_at_pos(&data->a, 2);
	if (first > second && second < third && first < third)
		sa(&data->a);
	else if (first > second && second > third)
	{
		sa(&data->a);
		rra(&data->a);
	}
	else if (first > second && second < third && first > third)
		ra(&data->a);
	else if (first < second && second > third && first < third)
	{
		sa(&data->a);
		ra(&data->a);
	}
	else if (first < second && second > third && first > third)
		rra(&data->a);
}

static void	sort_three_stack(t_stack *a)
{
	int	first;
	int	second;
	int	third;

	first = get_value_at_pos(a, 0);
	second = get_value_at_pos(a, 1);
	third = get_value_at_pos(a, 2);
	if (first > second && second < third && first < third)
		sa(a);
	else if (first > second && second > third)
	{
		sa(a);
		rra(a);
	}
	else if (first > second && second < third && first > third)
		ra(a);
	else if (first < second && second > third && first < third)
	{
		sa(a);
		ra(a);
	}
	else if (first < second && second > third && first > third)
		rra(a);
}

static void	sort_four(t_stack *a, t_stack *b)
{
	int	min_pos;

	min_pos = find_min_pos(a);
	if (min_pos == 1)
		ra(a);
	else if (min_pos == 2)
	{
		ra(a);
		ra(a);
	}
	else if (min_pos == 3)
		rra(a);
	pb(a, b);
	sort_three_stack(a);
	pa(b, a);
}

static void	sort_five(t_stack *a, t_stack *b)
{
	int	min_pos;

	min_pos = find_min_pos(a);
	if (min_pos == 1)
		ra(a);
	else if (min_pos == 2)
	{
		ra(a);
		ra(a);
	}
	else if (min_pos == 3)
	{
		rra(a);
		rra(a);
	}
	else if (min_pos == 4)
		rra(a);
	pb(a, b);
	sort_four(a, b);
	pa(b, a);
}

void	sort_small(t_data *data)
{
	if (data->a.size == 2)
		sa(&data->a);
	else if (data->a.size == 3)
		sort_three(data);
	else if (data->a.size == 4)
		sort_four(&data->a, &data->b);
	else if (data->a.size == 5)
		sort_five(&data->a, &data->b);
}
