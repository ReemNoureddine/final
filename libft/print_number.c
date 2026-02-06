/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_number.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddergham <ddergham@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 20:20:32 by ddergham          #+#    #+#             */
/*   Updated: 2025/12/02 16:44:18 by ddergham         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	print_digit(long n)
{
	char	c;

	if (n >= 10)
	{
		return (print_digit(n / 10) + print_digit(n % 10));
	}
	c = n + '0';
	write(1, &c, 1);
	return (1);
}

int	print_number(int n)
{
	long	nb;
	int		count;

	count = 0;
	nb = n;
	if (nb < 0)
	{
		write(1, "-", 1);
		count++;
		nb = -nb;
	}
	count += print_digit(nb);
	return (count);
}
