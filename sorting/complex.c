/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddergham <ddergham@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 15:02:51 by ddergham          #+#    #+#             */
/*   Updated: 2026/02/06 18:19:11 by ddergham         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Push_swap.h"

int	get_max_bits(t_stack *stack)
{
	t_node	*curr;
	int		max;
	int		bits;

	curr = stack->top;
	max = 0;
	bits = 0;
	while (curr)
	{
		if (curr->value > max)
			max = curr->value;
		curr = curr->next;
	}
	while ((max >> bits != 0))
		bits++;
	return (bits);
}

int	get_ith_bit(int content, int i)
{
	return ((content >> i) & 1);
}

static int	get_rank_index(int value, int *array, int len)
{
	int	i;

	i = 0;
	while (i < len)
	{
		if (array[i] == value)
			return (i);
		i++;
	}
	return (-1);
}

void	rank_stack(t_stack *a)
{
	int		*arr;
	t_node	*curr;
	int		i;

	arr = malloc(sizeof(int) * a->size);
	if (!arr)
		exit(1);
	curr = a->top;
	i = 0;
	while (curr)
	{
		arr[i++] = curr->value;
		curr = curr->next;
	}
	sort_int_tab(arr, a->size);
	curr = a->top;
	while (curr)
	{
		curr->value = get_rank_index(curr->value, arr, a->size);
		curr = curr->next;
	}
	free(arr);
}

void	radix_pass(t_data *data, int bit)
{
	int	j;

	j = data->a.size;
	while (j-- > 0)
	{
		if (get_ith_bit(data->a.top->value, bit) == 0)
			pb(&data->a, &data->b);
		else
			ra(&data->a);
	}
	while (data->b.size > 0)
		pa(&data->b, &data->a);
}
