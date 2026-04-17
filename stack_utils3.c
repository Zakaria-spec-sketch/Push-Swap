/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils3.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zmajdoub <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 19:05:42 by zmajdoub          #+#    #+#             */
/*   Updated: 2026/01/24 19:05:44 by zmajdoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static char	*extract_word(const char *s, char c, int *pos)
{
	int		start;
	int		len;
	char	*word;

	while (s[*pos] && s[*pos] == c)
		(*pos)++;
	start = *pos;
	while (s[*pos] && s[*pos] != c)
		(*pos)++;
	len = *pos - start;
	word = (char *)malloc(sizeof(char) * (len + 1));
	if (!word)
		return (NULL);
	len = 0;
	while (s[start] && s[start] != c)
		word[len++] = s[start++];
	word[len] = '\0';
	return (word);
}

static void	free_split_partial(char **res, int i)
{
	while (--i >= 0)
		free(res[i]);
	free(res);
}

char	**ft_split(const char *s, char c)
{
	char	**res;
	int		wc;
	int		i;
	int		pos;

	if (!s)
		return (NULL);
	wc = count_words(s, c);
	res = malloc(sizeof(char *) * (wc + 1));
	if (!res)
		return (NULL);
	i = 0;
	pos = 0;
	while (i < wc)
	{
		res[i] = extract_word(s, c, &pos);
		if (!res[i])
			return (free_split_partial(res, i), NULL);
		i++;
	}
	res[i] = NULL;
	return (res);
}

size_t	ft_strlen(const char *str)
{
	size_t	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

char	*ft_strcpy(char *dst, const char *src)
{
	int	i;

	i = 0;
	while (src[i] != '\0')
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (dst);
}
