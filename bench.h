/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddergham <ddergham@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 15:57:48 by ddergham          #+#    #+#             */
/*   Updated: 2026/02/06 17:24:47 by ddergham         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BENCH_H
# define BENCH_H

# include <stddef.h>
# include <unistd.h>

/* ===== STRATEGY ===== */

typedef enum e_strategy
{
	STRAT_SIMPLE = 0,
	STRAT_MEDIUM = 1,
	STRAT_COMPLEX = 2,
	STRAT_ADAPTIVE = 3
}			t_strategy;

/* ===== OPERATIONS ===== */

typedef enum e_op
{
	OP_SA = 0,
	OP_SB,
	OP_SS,
	OP_PA,
	OP_PB,
	OP_RA,
	OP_RB,
	OP_RR,
	OP_RRA,
	OP_RRB,
	OP_RRR,
	OP_COUNT
}			t_op;

typedef struct s_opcount
{
	long	total;
	long	op[OP_COUNT];
}			t_opcount;

/* Forward declaration only */
struct	s_stack;

/* Bench API */
double		ps_compute_disorder(struct s_stack *a);
t_strategy	ps_pick_adaptive(double d, int size);
void		ps_bench_print(double disorder, t_strategy selected,
				const char *complexity);
void		ps_print_opcount(t_opcount *ops);

/* small fd utils */
void		ps_putstr_fd(int fd, const char *s);
void		ps_putnbr_fd(int fd, long n);
void		ps_put2_fd(int fd, int n);

#endif
