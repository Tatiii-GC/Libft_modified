/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgalan-c <tgalan-c@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 19:00:23 by tgalan-c          #+#    #+#             */
/*   Updated: 2025/11/21 22:15:05 by tgalan-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*p;
	size_t			i;

	i = 0;
	p = (unsigned char *)s;
	while (i < n)
	{
		p[i] = c;
		i++;
	}
	return (s);
}

// int	main(void)
// {
// 	char	a[8]="XXXXXXXXXX";
// 	printf("Mi función: %s\n", (char *)ft_memset(a, '0', 5));
// 	printf("Función original: %s\n", (char *)memset(a, '0', 5));
// 	return (0);
// }