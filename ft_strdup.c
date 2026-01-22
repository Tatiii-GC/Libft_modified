/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgalan-c <tgalan-c@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 19:05:47 by tgalan-c          #+#    #+#             */
/*   Updated: 2026/01/22 20:32:09 by tgalan-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t	i;
	size_t	n;
	char	*copy;	

	i = 0;
	n = ft_strlen(s) + 1;
	if (!s)
		return (NULL);
	copy = (char *)malloc(n);
	if (!copy)
		return (NULL);
	while (i < n)
	{
		copy[i] = s[i];
		i++;
	}
	return (copy);
}

/*char	*ft_strdup(const char *s)
{
	size_t	i;
	size_t	n;
	char	*copy;	

	i = 0;
	n = ft_strlen(s) + 1;
	copy = (char *)ft_calloc(n, sizeof(char));
	if (!copy)
		return (NULL);
	while (i < n)
	{
		copy[i] = s[i];
		i++;
	}
	return (copy);
}*/
