/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_pointer.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddergham <ddergham@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 14:01:56 by ddergham          #+#    #+#             */
/*   Updated: 2025/12/02 16:44:45 by ddergham         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	print_ptr_hex(unsigned long n)
{
	char	*cset;
	char	c;

	cset = "0123456789abcdef";
	if (n >= 16)
		return (print_ptr_hex(n / 16) + print_ptr_hex(n % 16));
	c = cset[n];
	write(1, &c, 1);
	return (1);
}

int	print_pointer(void *ptr)
{
	unsigned long	address;
	int				count;

	address = (unsigned long)ptr;
	if (address == 0)
		return (write(1, "(nil)", 5));
	count = 0;
	count += write(1, "0x", 2);
	count += print_ptr_hex(address);
	return (count);
}
