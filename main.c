/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddergham <ddergham@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 19:00:00 by ddergham          #+#    #+#             */
/*   Updated: 2026/02/06 19:57:45 by ddergham         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Push_swap.h"
#include "bench.h"
#include <string.h>

int			parse_args(int argc, char **argv, t_data *data);

t_opcount	g_opcount;

void	track_op(t_op op)
{
	g_opcount.op[op]++;
	g_opcount.total++;
}

void	print_stacks(t_stack *a, const char *msg)
{
	t_node	*current;

	ft_printf("%s ", msg);
	current = a->top;
	while (current)
	{
		ft_printf("%d ", current->value);
		current = current->next;
	}
	ft_printf("\n");
}

int	main(int argc, char **argv)
{
	t_data	data;
	t_flags	f;

	if (argc < 2)
		return (0);
	parse_flags(argc, argv, &f);
	if (f.arg_start >= argc)
		return (0);
	init_and_parse(argc, argv, &f, &data);
	if (is_sorted(&data.a))
		return (print_stacks(&data.a, "Stack A:"), clear_stack(&data.a),
			clear_stack(&data.b), 0);
	select_strategy(&f, &data);
	run_sort(f.algo_type, &data);
	print_bench(&f, &data);
	clear_stack(&data.a);
	clear_stack(&data.b);
	return (0);
}
