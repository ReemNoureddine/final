/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddergham <ddergham@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 14:44:17 by ddergham          #+#    #+#             */
/*   Updated: 2026/02/06 17:30:57 by ddergham         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../Push_swap.h"

int	get_chunk_size(int n)
{
	if (n <= 100)
		return (15);
	return (30);
}

int	*stack_to_array(t_stack *a)
{
	int		*arr;
	t_node	*cur;
	int		i;

	arr = malloc(sizeof(int) * a->size);
	if (!arr)
		return (NULL);
	cur = a->top;
	i = 0;
	while (cur)
	{
		arr[i++] = cur->value;
		cur = cur->next;
	}
	return (arr);
}

static void	merge(int *a, int l, int m, int r)
{
	int	*tmp;
	int	i;
	int	j;
	int	k;

	tmp = malloc(sizeof(int) * (r - l + 1));
	if (!tmp)
		return ;
	i = l;
	j = m + 1;
	k = 0;
	while (i <= m || j <= r)
	{
		if (i <= m && (j > r || a[i] <= a[j]))
			tmp[k++] = a[i++];
		else
			tmp[k++] = a[j++];
	}
	i = 0;
	while (l <= r)
		a[l++] = tmp[i++];
	free(tmp);
}

void	merge_sort(int *a, int l, int r)
{
	int	m;

	if (l >= r)
		return ;
	m = l + (r - l) / 2;
	merge_sort(a, l, m);
	merge_sort(a, m + 1, r);
	merge(a, l, m, r);
}
