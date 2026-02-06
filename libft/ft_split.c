/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 00:05:48 by marvin            #+#    #+#             */
/*   Updated: 2025/11/26 00:05:50 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_words(char *str, char c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (str[i])
	{
		while (str[i] && str[i] == c)
			i++;
		if (str[i] && str[i] != c)
		{
			count++;
			while (str[i] && str[i] != c)
				i++;
		}
	}
	return (count);
}

static int	word_len(char *str, char c)
{
	int	len;

	len = 0;
	while (str[len] && str[len] != c)
		len++;
	return (len);
}

static void	*free_split(char **arr, int j)
{
	while (j >= 0)
	{
		free(arr[j]);
		j--;
	}
	free(arr);
	return (NULL);
}

static char	**fill_words(char **arr, char *src, char c)
{
	int	i;
	int	j;
	int	k;

	j = 0;
	k = 0;
	while (src[k])
	{
		while (src[k] && src[k] == c)
			k++;
		if (src[k])
		{
			i = 0;
			arr[j] = malloc(sizeof(char) * (word_len(&src[k], c) + 1));
			if (!arr[j])
				return (free_split(arr, j - 1));
			while (src[k] && src[k] != c)
				arr[j][i++] = src[k++];
			arr[j][i] = '\0';
			j++;
		}
	}
	arr[j] = NULL;
	return (arr);
}

char	**ft_split(char const *s, char c)
{
	char	**arr;
	char	*str;

	if (!s)
		return (NULL);
	str = (char *)s;
	arr = malloc(sizeof(char *) * (count_words(str, c) + 1));
	if (!arr)
		return (NULL);
	if (!fill_words(arr, str, c))
		return (NULL);
	return (arr);
}
