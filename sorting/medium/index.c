/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddergham <ddergham@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 14:45:52 by ddergham          #+#    #+#             */
/*   Updated: 2026/02/06 17:30:41 by ddergham         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Push_swap.h"

void	assign_indexes(t_stack *a)
{
	int		*arr;
	t_node	*cur;
	int		i;

	if (!a || a->size == 0)
		return ;
	arr = stack_to_array(a);
	if (!arr)
	{
		write(2, "Error\n", 6);
		exit(1);
	}
	merge_sort(arr, 0, a->size - 1);
	cur = a->top;
	while (cur)
	{
		i = 0;
		while (arr[i] != cur->value)
			i++;
		cur->index = i;
		cur = cur->next;
	}
	free(arr);
}
