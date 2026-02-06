/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_unsigned.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddergham <ddergham@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 20:28:42 by ddergham          #+#    #+#             */
/*   Updated: 2025/12/02 16:45:08 by ddergham         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	print_udigit(unsigned int n)
{
	char	c;

	if (n >= 10)
		return (print_udigit(n / 10) + print_udigit(n % 10));
	c = n + '0';
	write(1, &c, 1);
	return (1);
}

int	print_unsigned(unsigned int n)
{
	return (print_udigit(n));
}
