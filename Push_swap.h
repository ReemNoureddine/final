/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddergham <ddergham@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/25 21:14:27 by ddergham          #+#    #+#             */
/*   Updated: 2026/02/06 20:20:45 by ddergham         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include "bench.h"
# include <limits.h>
# include <stdio.h>
# include <stdlib.h>
# include <string.h>
# include <unistd.h>

/* ===== GLOBAL OP COUNT ===== */

extern t_opcount	g_opcount;
void				track_op(t_op op);

/* ===== STACK ===== */

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}					t_node;

typedef struct s_stack
{
	int				size;
	t_node			*top;
}					t_stack;

/* ===== DATA ===== */

typedef struct s_data
{
	t_stack			a;
	t_stack			b;
}					t_data;

/* ===== FLAGS ===== */

typedef struct s_flags
{
	int				algo_type;
	int				arg_start;
	int				bench_mode;
	double			disorder;
	t_strategy		strategy;
}					t_flags;

// typedef struct s_list
// {
// 	void			*content;
// 	struct t_list	*next;
// }t_list;

long				ft_atol(const char *s);
int					has_duplicates(t_stack *a, int value);
int					is_valid_number(char *s);
void				error_exit(t_data *data);
void				stack_init(t_stack *stack);
t_node				*new_stack(int value);
void				add_back(t_stack *stack, t_node *new);
void				clear_stack(t_stack *stack);
void				stack_add_front(t_stack *stack, t_node *new);
t_node				*stack_pop(t_stack *stack);
void				sa(t_stack *a);
void				sb(t_stack *b);
void				ss(t_stack *a, t_stack *b);
void				pa(t_stack *b, t_stack *a);
void				pb(t_stack *a, t_stack *b);
void				stack_add_back(t_stack *stack, t_node *new);
t_node				*stack_pop_back(t_stack *stack);
void				rb(t_stack *b);
void				ra(t_stack *a);
void				rr(t_stack *a, t_stack *b);
void				rrr(t_stack *a, t_stack *b);
void				rrb(t_stack *b);
void				rra(t_stack *a);
int					is_sorted(t_stack *stack);
int					find_min_pos(t_stack *stack);
int					find_max_pos(t_stack *stack);
int					find_max_index_pos(t_stack *stack);
int					get_value_at_pos(t_stack *stack, int pos);
void				sort_three(t_data *data);
void				sort_small(t_data *data);
void				sort_enhanced(t_data *data);
void				sort_medium(t_data *data);
void				sort_complex(t_data *data);
void				sort_int_tab(int *arr, int size);
int					get_position_cost(t_stack *stack, int position);
int					find_position(t_stack *stack, int value);
int					count_chunk_elements(t_stack *stack, int *sorted,
						int chunk_start, int chunk_end);
int					parse_args(int argc, char **argv, t_data *data);
void				chunk_sort(t_data *data);
void				assign_indexes(t_stack *a);
int					get_chunk_size(int n);
int					*stack_to_array(t_stack *a);
void				merge_sort(int *a, int l, int r);
void				parse_flags(int argc, char **argv, t_flags *f);
void				init_and_parse(int argc, char **argv, t_flags *f,
						t_data *data);
void				select_strategy(t_flags *f, t_data *data);
void				run_sort(int algo_type, t_data *data);
void				print_bench(t_flags *f, t_data *data);
void				print_stacks(t_stack *a, const char *msg);
t_strategy			ps_pick_adaptive(double d, int size);

void				ps_bench_print(double disorder, t_strategy selected,
						const char *complexity);
void				ps_print_opcount_helper(t_opcount *ops, int fd);
void				ps_print_opcount(t_opcount *ops);
int					get_max_bits(t_stack *stack);
void				radix_pass(t_data *data, int bit);
void				rank_stack(t_stack *a);
void				sort_int_tab(int *arr, int size);

#endif
