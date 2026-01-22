/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgalan-c <tgalan-c@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 19:01:33 by tgalan-c          #+#    #+#             */
/*   Updated: 2025/11/21 21:20:33 by tgalan-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int c)
{
	if (c >= 65 && c <= 90)
	{
		c = c + 32;
	}
	return (c);
}

// #include "ctype.h"

// int	main(void)
// {
// 	int	c;

// 	c = 't';
// 	printf("Tatifunción: %d\n", ft_tolower(c));
// 	printf("Función original: %d\n", tolower(c));
// 	c = 'T';
// 	printf("Tatifunción: %d\n", ft_tolower(c));
// 	printf("Función original: %d\n", tolower(c));
// 	c = '8';
// 	printf("Tatifunción: %d\n", ft_tolower(c));
// 	printf("Función original: %d\n", tolower(c));
// 	c = '\0';
// 	printf("Tatifunción: %d\n", ft_tolower(c));
// 	printf("Función original: %d\n", tolower(c));
// 	return (0);
// }