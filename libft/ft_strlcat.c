/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 00:07:19 by marvin            #+#    #+#             */
/*   Updated: 2025/11/26 00:07:21 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	lensrc;
	size_t	lendest;

	lensrc = ft_strlen(src);
	lendest = ft_strlen(dst);
	if (size <= lendest)
		return (lensrc + size);
	if (lensrc < size - lendest)
		ft_memcpy(dst + lendest, src, lensrc + 1);
	else
	{
		ft_memcpy(dst + lendest, src, size - lendest - 1);
		dst[size - 1] = '\0';
	}
	return (lendest + lensrc);
}
