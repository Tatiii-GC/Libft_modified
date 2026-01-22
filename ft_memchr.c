/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgalan-c <tgalan-c@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 19:03:23 by tgalan-c          #+#    #+#             */
/*   Updated: 2025/11/21 21:49:17 by tgalan-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*st;
	size_t				i;

	i = 0;
	st = (unsigned char *)s;
	while (i < n)
	{
		if (st[i] == (unsigned char)c)
		{
			return ((void *)&st[i]);
		}
		i++;
	}
	return (0);
}

// int	main(void)
// {
// 	const char	*s;
// 	int			c;

// 	s = "Quiero un freeze";
// 	c = 'e';
// 	printf("Tatifunción(busca: %c): %s\n", c, (char *)ft_memchr(s, c, 16));
// 	printf("Función orignal(busca: %c): %s\n", c, (char *)memchr(s, c, 16));
// 	s = "Quiero un freeze";
// 	c = 'h';
// 	printf("Tatifunción(busca: %c): %s\n", c, (char *)ft_memchr(s, c, 16));
// 	printf("Función orignal(busca: %c): %s\n", c, (char *)memchr(s, c, 16));
// 	s = "Quiero un freeze";
// 	c = 'f';
// 	printf("Tatifunción(busca: %c): %s\n", c, (char *)ft_memchr(s, c, 16));
// 	printf("Función orignal(busca: %c): %s\n", c, (char *)memchr(s, c, 16));
// 	s = "Quiero un freeze";
// 	c = '\0';
// 	printf("Tatifunción: %s\n", (char *)ft_memchr(s, c, 16));
// 	printf("Función orignal: %s\n", (char *)memchr(s, c, 16));
// 	return (0);
// }