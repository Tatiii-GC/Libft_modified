/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgalan-c <tgalan-c@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 19:02:08 by tgalan-c          #+#    #+#             */
/*   Updated: 2025/11/21 21:28:13 by tgalan-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int	i;

	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] == (char)c)
		{
			return ((char *)&s[i]);
		}
		i++;
	}
	if ((char)c == '\0')
	{
		return ((char *)&s[i]);
	}
	return (0);
}

// int	main(void)
// {
// 	const char	*s;
// 	int			c;

// 	s = "Quiero un freeze";
// 	c = 'e';
// 	printf("Tatifunción: %s\n", ft_strchr(s, c));
// 	printf("Función orignal: %s\n", strchr(s, c));
// 	s = "Quiero un freeze";
// 	c = 'h';
// 	printf("Tatifunción: %s\n", ft_strchr(s, c));
// 	printf("Función orignal: %s\n", strchr(s, c));
// 	s = "Quiero un freeze";
// 	c = 'f';
// 	printf("Tatifunción: %s\n", ft_strchr(s, c));
// 	printf("Función orignal: %s\n", strchr(s, c));
// 	s = "Quiero un freeze";
// 	c = '\0';
// 	printf("Tatifunción: %s\n", ft_strchr(s, c));
// 	printf("Función orignal: %s\n", strchr(s, c));
// 	return (0);
// }