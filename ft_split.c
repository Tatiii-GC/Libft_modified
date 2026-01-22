/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgalan-c <tgalan-c@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 19:07:59 by tgalan-c          #+#    #+#             */
/*   Updated: 2025/11/22 21:37:56 by tgalan-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*copy_word(char const *str, int len)
{
	char	*word;
	int		i;

	word = malloc(len + 1);
	if (!word)
		return (NULL);
	i = 0;
	while (i < len)
	{
		word[i] = str[i];
		i++;
	}
	word[i] = '\0';
	return (word);
}

static int	count_words(const char *str, char c_sep)
{
	size_t	count;
	size_t	i;

	count = 0;
	i = 0;
	while (str[i])
	{
		while (str[i] == c_sep)
			i++;
		if (str[i])
		{
			count++;
			while (str[i] && str[i] != c_sep)
				i++;
		}
	}
	return (count);
}

void	free_split(char **arr)
{
	int	i;

	i = 0;
	while (arr[i])
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}

static int	fill_words(const char *str, char c_sep, char **output)
{
	int	len;
	int	i;

	i = 0;
	while (*str)
	{
		while (*str == c_sep)
			str++;
		len = 0;
		while (str[len] && str[len] != c_sep)
			len++;
		if (len > 0)
		{
			output[i] = copy_word(str, len);
			if (!output[i])
				return (0);
			i++;
		}
		str += len;
	}
	output[i] = NULL;
	return (1);
}

char	**ft_split(const char *str, char c)
{
	char	**output;

	if (!str)
		return (NULL);
	output = malloc((count_words(str, c) + 1) * sizeof(char *));
	if (!output)
		return (NULL);
	if (fill_words(str, c, output) == 0)
		return (free_split(output), NULL);
	return (output);
}

// #include <stdio.h>
// int main()
// {
// 	char **spl;
// 	spl = ft_split("..........", '.');
// 	int i = 0;
// 	int j;
// 	while (spl[i] != NULL)
// 	{
// 		printf("%s\n", spl[i]);
// 		i++;
// 	}
// 	while (spl[i] != NULL)
// 	{
// 		i++;
// 		free(spl[i]);
// 	}
// 	free(spl);
// 	return (0);
// }
