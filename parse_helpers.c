/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_helpers.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddergham <ddergham@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 21:57:57 by ddergham          #+#    #+#             */
/*   Updated: 2026/02/06 17:24:04 by ddergham         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Push_swap.h"

void	parse_flags(int argc, char **argv, t_flags *f)
{
	f->algo_type = -1;
	f->arg_start = 1;
	f->bench_mode = 0;
	while (f->arg_start < argc
		&& argv[f->arg_start][0] == '-'
		&& argv[f->arg_start][1] == '-')
	{
		if (!ft_strncmp(argv[f->arg_start], "--bench", 8))
			f->bench_mode = 1;
		else if (!ft_strncmp(argv[f->arg_start], "--adaptive", 11))
			f->algo_type = -2;
		else if (!ft_strncmp(argv[f->arg_start], "--simple", 9))
			f->algo_type = 0;
		else if (!ft_strncmp(argv[f->arg_start], "--medium", 9))
			f->algo_type = 1;
		else if (!ft_strncmp(argv[f->arg_start], "--complex", 10))
			f->algo_type = 2;
		else
			break ;
		f->arg_start++;
	}
}

void	init_and_parse(int argc, char **argv,
	t_flags *f, t_data *data)
{
	stack_init(&data->a);
	stack_init(&data->b);
	ft_memset(&g_opcount, 0, sizeof(t_opcount));
	if (!parse_args(argc - (f->arg_start - 1),
			argv + (f->arg_start - 1), data))
		error_exit(data);
}

void	select_strategy(t_flags *f, t_data *data)
{
	if (f->bench_mode || f->algo_type == -2)
	{
		f->disorder = ps_compute_disorder(&data->a);
		if (f->algo_type < 0)
		{
			f->strategy = ps_pick_adaptive(
					f->disorder, data->a.size);
			f->algo_type = (int)f->strategy;
		}
		else
			f->strategy = (t_strategy)f->algo_type;
	}
	else
	{
		f->disorder = 0.0;
		f->strategy = (t_strategy)f->algo_type;
	}
}

void	run_sort(int algo_type, t_data *data)
{
	if (algo_type == 0)
		sort_enhanced(data);
	else if (algo_type == 1)
		chunk_sort(data);
	else if (algo_type == 2)
		sort_complex(data);
	else if (data->a.size <= 3)
		sort_three(data);
	else if (data->a.size <= 5)
		sort_small(data);
	else if (data->a.size <= 100)
		chunk_sort(data);
	else
		sort_complex(data);
}

void	print_bench(t_flags *f, t_data *data)
{
	if (!f->bench_mode)
		return ;
	else if (data->a.size <= 3)
		ps_bench_print(f->disorder, f->strategy, "O(1)");
	else if (data->a.size <= 5)
		ps_bench_print(f->disorder, f->strategy, "O(n)");
	else if (f->algo_type == 0)
		ps_bench_print(f->disorder, f->strategy,
			"O(n) best / O(n^2) worst");
	else if (f->algo_type == 1)
		ps_bench_print(f->disorder, f->strategy, "O(n*sqrt(n))");
	else if (f->algo_type == 2)
		ps_bench_print(f->disorder, f->strategy, "O(n*log(n))");
	else
		ps_bench_print(f->disorder, f->strategy, "O(n^2)");
	ps_print_opcount(&g_opcount);
}
