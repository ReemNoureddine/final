/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_hex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddergham <ddergham@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 12:07:16 by ddergham          #+#    #+#             */
/*   Updated: 2025/12/08 18:53:48 by ddergham         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	print_hex_rec(unsigned int n, char format)
{
	char	*base;
	char	c;

	if (format == 'x')
		base = "0123456789abcdef";
	else
		base = "0123456789ABCDEF";
	if (n >= 16)
		return (print_hex_rec(n / 16, format) + print_hex_rec(n % 16, format));
	c = base[n];
	write(1, &c, 1);
	return (1);
}

int	print_hex(unsigned int n, char format)
{
	return (print_hex_rec(n, format));
}
