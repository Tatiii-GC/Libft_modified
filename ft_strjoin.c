/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgalan-c <tgalan-c@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 19:07:06 by tgalan-c          #+#    #+#             */
/*   Updated: 2025/11/21 22:25:39 by tgalan-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(const char	*s1, const char	*s2)
{
	int		s1_len;
	int		s2_len;
	char	*joined_str;

	s1_len = ft_strlen(s1);
	s2_len = ft_strlen(s2);
	joined_str = ft_calloc((s1_len + s2_len + 1), sizeof(char));
	if (!joined_str)
		return (NULL);
	ft_strlcpy(joined_str, (char *)s1, s1_len + 1);
	ft_strlcat(joined_str, (char *)s2, s1_len + s2_len + 1);
	return (joined_str);
}
