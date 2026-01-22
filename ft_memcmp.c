/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgalan-c <tgalan-c@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 19:03:50 by tgalan-c          #+#    #+#             */
/*   Updated: 2025/11/21 21:53:55 by tgalan-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t				i;
	const unsigned char	*st1;
	const unsigned char	*st2;

	i = 0;
	st1 = (const unsigned char *)s1;
	st2 = (const unsigned char *)s2;
	while (i < n)
	{
		if (st1[i] != st2[i])
		{
			return (st1[i] - st2[i]);
		}
		i++;
	}
	return (0);
}

// int	main(void)
// {
// 	char	st1[10]="XXXXXXXXXX";
// 	char	st2[10]="XXXXXXX";

// 	printf("Tatifunción: %d\n", ft_memcmp(st1, st2, 10));
// 	printf("Función original: %d\n", memcmp(st1, st2, 10));
// 	return (0);
// }
