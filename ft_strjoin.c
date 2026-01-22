/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgalan-c <tgalan-c@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 19:07:06 by tgalan-c          #+#    #+#             */
/*   Updated: 2026/01/22 21:35:41 by tgalan-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(const char	*s1, const char	*s2)
{
	int		s1_len;
	int		s2_len;
	char	*joined_str;
	int		i;

	s1_len = ft_strlen(s1);
	s2_len = ft_strlen(s2);
	joined_str = malloc(s1_len + s2_len + 1);
	if (!joined_str)
		return (NULL);
	i = 0;
	while (i < s1_len + s2_len + 1)
	{
		joined_str[i] = '\0';
		i++;
	}
	ft_strlcpy(joined_str, s1, s1_len + 1);
	i = 0;
	while (i < s2_len)
	{
		joined_str[s1_len + i] = s2[i];
		i++;
	}
	return (joined_str);
}

// char	*ft_strjoin(const char	*s1, const char	*s2)
// {
// 	int		s1_len;
// 	int		s2_len;
// 	char	*joined_str;

// 	s1_len = ft_strlen(s1);
// 	s2_len = ft_strlen(s2);
// 	joined_str = malloc(s1_len + s2_len + 1);
// 	if (!joined_str)
// 		return (NULL);
// 	ft_strlcpy(joined_str, (char *)s1, s1_len + 1);
// 	ft_strlcat(joined_str, (char *)s2, s1_len + s2_len + 1);
// 	return (joined_str);
// }

// char	*ft_strjoin(char const *s1, char const *s2)
// {
// 	char	*s3;
// 	int		i;
// 	int		j;

// 	i = 0;
// 	j = 0;
// 	if (s1 == NULL)
// 		s1 = "";
// 	s3 = malloc(ft_strlen(s1) + ft_strlen(s2) + 1);
// 	if (!s3)
// 		return (NULL);
// 	while (s1[j] != '\0')
// 		s3[i++] = s1[j++];
// 	j = 0;
// 	while (s2[j] != '\0')
// 		s3[i++] = s2[j++];
// 	s3[i] = '\0';
// 	return (s3);
// }
