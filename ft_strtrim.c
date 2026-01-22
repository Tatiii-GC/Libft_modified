/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgalan-c <tgalan-c@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 19:07:39 by tgalan-c          #+#    #+#             */
/*   Updated: 2025/11/22 19:39:48 by tgalan-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	char_verify(char c, const char *set)
{
	size_t	i;

	i = 0;
	while (set[i] != '\0')
	{
		if (c == set[i])
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char		*output;
	size_t		i;
	size_t		j;
	size_t		out_i;

	if (!s1 || !set)
		return (NULL);
	i = 0;
	while (s1[i] != '\0' && char_verify(s1[i], set))
		i++;
	j = ft_strlen(s1);
	while (j > i && char_verify(s1[j - 1], set))
		j--;
	output = malloc(j - i + 1);
	if (!output)
		return (NULL);
	out_i = 0;
	while (i < j)
	{
		output[out_i++] = s1[i++];
	}
	output[out_i] = '\0';
	return (output);
}
