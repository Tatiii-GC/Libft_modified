/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgalan-c <tgalan-c@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 19:02:29 by tgalan-c          #+#    #+#             */
/*   Updated: 2025/11/21 21:34:25 by tgalan-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int	i;

	i = 0;
	while (s[i] != '\0')
	{
		i++;
	}
	while (i >= 0)
	{
		if (s[i] == (char)c)
		{
			return ((char *)&(s[i]));
		}
		i--;
	}
	if (c == '\0')
	{
		return ((char *)s);
	}
	return (0);
}

// int	main(void)
// {
// 	const char	*s;
// 	int			c;

// 	s = "Quiero un freeze";
// 	c = 'e';
// 	printf("Tatifunción: %s\n", ft_strrchr(s, c));
// 	printf("Función orignal: %s\n", strrchr(s, c));
// 	s = "Quiero un freeze";
// 	c = 'h';
// 	printf("Tatifunción: %s\n", ft_strrchr(s, c));
// 	printf("Función orignal: %s\n", strrchr(s, c));
// 	s = "Quiero un freeze";
// 	c = 'u';
// 	printf("Tatifunción: %s\n", ft_strrchr(s, c));
// 	printf("Función orignal: %s\n", strrchr(s, c));
// 	s = "Quiero un freeze";
// 	c = '\0';
// 	printf("Tatifunción: %s\n", ft_strrchr(s, c));
// 	printf("Función orignal: %s\n", strrchr(s, c));
// 	return (0);
// }