/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddergham <ddergham@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/04 19:39:38 by ddergham          #+#    #+#             */
/*   Updated: 2026/02/06 19:57:45 by ddergham         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Push_swap.h"

void	error_exit(t_data *data)
{
	ft_putendl_fd("Error", 2);
	if (data)
	{
		clear_stack(&data->a);
		clear_stack(&data->b);
	}
	exit(1);
}

static void	add_number(t_data *data, char *str)
{
	long	value;
	t_node	*new;

	if (!is_valid_number(str))
		error_exit(data);
	value = ft_atol(str);
	if (value < INT_MIN || value > INT_MAX)
		error_exit(data);
	if (has_duplicates(&data->a, (int)value))
		error_exit(data);
	new = new_stack((int)value);
	if (!new)
		error_exit(data);
	add_back(&data->a, new);
}

static int	is_whitespace(char c)
{
	return (c == ' ' || c == '\t');
}

static void	parse_single_arg(t_data *data, char *arg)
{
	int		i;
	int		start;
	char	temp;

	i = 0;
	while (arg[i])
	{
		while (arg[i] && is_whitespace(arg[i]))
			i++;
		if (!arg[i])
			break ;
		start = i;
		while (arg[i] && !is_whitespace(arg[i]))
			i++;
		temp = arg[i];
		arg[i] = '\0';
		add_number(data, &arg[start]);
		arg[i] = temp;
	}
}

int	parse_args(int argc, char **argv, t_data *data)
{
	int	i;

	if (argc < 2)
		return (1);
	i = 1;
	while (i < argc)
	{
		parse_single_arg(data, argv[i]);
		i++;
	}
	if (!data->a.top)
		return (0);
	return (1);
}
