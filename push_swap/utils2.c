/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalbugar <aalbugar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/31 10:44:24 by aalbugar          #+#    #+#             */
/*   Updated: 2025/06/23 13:27:05 by aalbugar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_num_of_s(char const *str, char spr)
{
	int	count;
	int	i;

	count = 0;
	i = 0;
	while (str[i])
	{
		while (str[i] == spr)
			i++;
		if (str[i] && str[i] != spr)
		{
			count++;
			while (str[i] && str[i] != spr)
				i++;
		}
	}
	return (count);
}

char	*ft_get_word(char const *str, int *i, int sep)
{
	char	*res;
	int		start;
	int		len;

	while (str[*i] == sep)
		(*i)++;
	start = *i;
	while (str[*i] && str[*i] != sep)
		(*i)++;
	len = *i - start;
	res = ft_substr(str, start, len);
	return (res);
}

char	**ft_split(char const *str, char c)
{
	int		i;
	int		j;
	char	**result;

	if (!str)
		return (NULL);
	result = malloc(sizeof(char *) * (ft_num_of_s(str, c) + 1));
	if (!result)
		return (NULL);
	i = 0;
	j = 0;
	while (j < ft_num_of_s(str, c))
	{
		result[j] = ft_get_word(str, &i, c);
		if (!result[j])
		{
			while (j--)
				free(result[j]);
			free(result);
			return (NULL);
		}
		j++;
	}
	result[j] = NULL;
	return (result);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	size_t	str_len;
	char	*sub;

	if (!s)
		return (NULL);
	str_len = ft_strlen(s);
	if (start >= str_len)
		return (ft_strdup(""));
	if (start + len > str_len)
		len = str_len - start;
	sub = (char *)malloc(sizeof(char) * (len + 1));
	if (!sub)
		return (NULL);
	i = 0;
	while (i < len)
		sub[i++] = s[start++];
	sub[i] = '\0';
	return (sub);
}
