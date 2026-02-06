/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 00:09:53 by marvin            #+#    #+#             */
/*   Updated: 2025/11/26 00:09:56 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	char	*p;
	size_t	l;

	i = 0;
	l = 0;
	if (!s)
		return (0);
	while (s[l])
		l++;
	if (start >= l)
		len = 0;
	else if (len > l - start)
		len = l - start;
	p = malloc((len + 1) * sizeof(char));
	if (!p)
		return (0);
	while (i < len)
		p[i++] = s[start++];
	p[i] = '\0';
	return (p);
}
