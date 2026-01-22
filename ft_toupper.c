/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgalan-c <tgalan-c@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 19:01:09 by tgalan-c          #+#    #+#             */
/*   Updated: 2025/11/21 21:18:23 by tgalan-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_toupper(int c)
{
	if (c >= 97 && c <= 122)
	{
		c = c - 32;
	}
	return (c);
}

// #include "ctype.h"

// int	main(void)
// {
// 	int	c;

// 	c = 't';
// 	printf("Tatifunción: %d\n", ft_toupper(c));
// 	printf("Función original: %d\n", toupper(c));
// 	c = 'T';
// 	printf("Tatifunción: %d\n", ft_toupper(c));
// 	printf("Función original: %d\n", toupper(c));
// 	c = '8';
// 	printf("Tatifunción: %d\n", ft_toupper(c));
// 	printf("Función original: %d\n", toupper(c));
// 	c = '\0';
// 	printf("Tatifunción: %d\n", ft_toupper(c));
// 	printf("Función original: %d\n", toupper(c));
// 	return (0);
// }