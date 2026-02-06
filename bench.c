/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddergham <ddergham@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 15:58:03 by ddergham          #+#    #+#             */
/*   Updated: 2026/02/06 18:15:11 by ddergham         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Push_swap.h"
#include "bench.h"
#include <stdlib.h>

void	ps_putstr_fd(int fd, const char *s)
{
	size_t	i;

	if (!s)
		return ;
	i = 0;
	while (s[i])
		i++;
	write(fd, s, i);
}

void	ps_putnbr_fd(int fd, long n)
{
	char	c;

	if (n < 0)
	{
		write(fd, "-", 1);
		n = -n;
	}
	if (n >= 10)
		ps_putnbr_fd(fd, n / 10);
	c = (char)('0' + (n % 10));
	write(fd, &c, 1);
}

void	ps_put2_fd(int fd, int n)
{
	char	a;
	char	b;

	a = (char)('0' + (n / 10));
	b = (char)('0' + (n % 10));
	write(fd, &a, 1);
	write(fd, &b, 1);
}

static int	*ps_to_array(t_node *a, int n)
{
	int	*arr;
	int	i;

	arr = (int *)malloc(sizeof(int) * n);
	if (!arr)
		return (NULL);
	i = 0;
	while (a && i < n)
	{
		arr[i++] = a->value;
		a = a->next;
	}
	return (arr);
}

double	ps_compute_disorder(t_stack *stack)
{
	int		*arr;
	long	mis;
	long	pairs;
	int		i;
	int		j;

	if (!stack || stack->size < 2)
		return (0.0);
	arr = ps_to_array(stack->top, stack->size);
	if (!arr)
		return (1.0);
	mis = 0;
	pairs = 0;
	i = -1;
	while (++i < stack->size)
	{
		j = i;
		while (++j < stack->size)
		{
			pairs++;
			if (arr[i] > arr[j])
				mis++;
		}
	}
	return (free(arr), (double)mis / (double)pairs);
}
