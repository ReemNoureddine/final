/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddergham <ddergham@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 18:12:15 by ddergham          #+#    #+#             */
/*   Updated: 2026/02/06 18:12:34 by ddergham         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bench.h"
#include <stdlib.h>

t_strategy	ps_pick_adaptive(double d, int size)
{
	if (size <= 3)
		return (STRAT_SIMPLE);
	if (size <= 5)
		return (STRAT_SIMPLE);
	if (d < 0.2)
		return (STRAT_SIMPLE);
	else if (d < 0.5)
		return (STRAT_MEDIUM);
	else
		return (STRAT_COMPLEX);
}

void	ps_bench_print(double disorder, t_strategy selected,
		const char *complexity)
{
	int	fd;
	int	pct;

	fd = 2;
	pct = (int)(disorder * 10000.0 + 0.5);
	ps_putstr_fd(fd, "[bench] disorder: ");
	ps_putnbr_fd(fd, pct / 100);
	write(fd, ".", 1);
	ps_put2_fd(fd, pct % 100);
	ps_putstr_fd(fd, "%\n");
	ps_putstr_fd(fd, "[bench] strategy: ");
	if (selected == STRAT_SIMPLE)
		ps_putstr_fd(fd, "bench");
	else if (selected == STRAT_MEDIUM)
		ps_putstr_fd(fd, "bench");
	else if (selected == STRAT_COMPLEX)
		ps_putstr_fd(fd, "bench");
	ps_putstr_fd(fd, " / ");
	ps_putstr_fd(fd, complexity);
	ps_putstr_fd(fd, "\n");
}

void	ps_print_opcount_helper(t_opcount *ops, int fd)
{
	ps_putstr_fd(fd, " pb: ");
	ps_putnbr_fd(fd, ops->op[OP_PB]);
	ps_putstr_fd(fd, "\n[bench] ra: ");
	ps_putnbr_fd(fd, ops->op[OP_RA]);
	ps_putstr_fd(fd, " rb: ");
	ps_putnbr_fd(fd, ops->op[OP_RB]);
	ps_putstr_fd(fd, " rr: ");
	ps_putnbr_fd(fd, ops->op[OP_RR]);
	ps_putstr_fd(fd, " rra: ");
	ps_putnbr_fd(fd, ops->op[OP_RRA]);
	ps_putstr_fd(fd, " rrb: ");
	ps_putnbr_fd(fd, ops->op[OP_RRB]);
	ps_putstr_fd(fd, " rrr: ");
	ps_putnbr_fd(fd, ops->op[OP_RRR]);
	ps_putstr_fd(fd, "\n");
}

void	ps_print_opcount(t_opcount *ops)
{
	int	fd;

	fd = 2;
	ps_putstr_fd(fd, "[bench] total_ops: ");
	ps_putnbr_fd(fd, ops->total);
	ps_putstr_fd(fd, "\n[bench] sa: ");
	ps_putnbr_fd(fd, ops->op[OP_SA]);
	ps_putstr_fd(fd, " sb: ");
	ps_putnbr_fd(fd, ops->op[OP_SB]);
	ps_putstr_fd(fd, " ss: ");
	ps_putnbr_fd(fd, ops->op[OP_SS]);
	ps_putstr_fd(fd, " pa: ");
	ps_putnbr_fd(fd, ops->op[OP_PA]);
	ps_print_opcount_helper(ops, fd);
}
