/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddergham <ddergham@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 20:09:32 by ddergham          #+#    #+#             */
/*   Updated: 2025/12/16 15:59:52 by ddergham         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	handle_format(char c, va_list args)
{
	int	count;

	count = 0;
	if (c == 'c')
		count += print_char(va_arg(args, int));
	else if (c == 's')
		count += print_string(va_arg(args, char *));
	else if (c == 'd' || c == 'i')
		count += print_number(va_arg(args, int));
	else if (c == 'u')
		count += print_unsigned(va_arg(args, unsigned int));
	else if (c == 'x' || c == 'X')
		count += print_hex(va_arg(args, unsigned int), c);
	else if (c == 'p')
		count += print_pointer((void *)va_arg(args, unsigned long long));
	else if (c == '%')
	{
		write(1, "%", 1);
		count++;
	}
	return (count);
}

void	hi(int *count, const char *format, int i)
{
	write(1, &format[i], 1);
	(*count)++;
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		i;
	int		count;

	if (!format)
		return (0);
	va_start(args, format);
	i = 0;
	count = 0;
	while (format[i])
	{
		if (format[i] == '%')
		{
			i++;
			if (!format[i])
				break ;
			count += handle_format(format[i], args);
		}
		else
			hi(&count, format, i);
		i++;
	}
	return (va_end(args), count);
}
