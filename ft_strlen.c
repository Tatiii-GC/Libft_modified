/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgalan-c <tgalan-c@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 18:33:30 by tgalan-c          #+#    #+#             */
/*   Updated: 2025/11/21 20:45:58 by tgalan-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i] != '\0')
	{
		i++;
	}
	return (i);
}

// int main(void)
// {
// 	char	*st;

// 	st = "Hola";
// 	printf("Tatifunción: %lu\n", ft_strlen(st));
// 	printf("Función original: %lu\n", strlen(st));
// 	st = "Hola,     que tal?";
//         printf("Tatifunción: %lu\n", ft_strlen(st));
//         printf("Función original: %lu\n", strlen(st));
// 	st = "";
//         printf("Tatifunción: %lu\n", ft_strlen(st));
//         printf("Función original: %lu\n", strlen(st));

// 	return (0);
// }
