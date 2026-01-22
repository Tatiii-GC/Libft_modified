/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgalan-c <tgalan-c@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 18:57:47 by tgalan-c          #+#    #+#             */
/*   Updated: 2025/11/21 20:40:04 by tgalan-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char			*dt;
	const unsigned char		*st;
	size_t					i;

	i = 0;
	dt = dest;
	st = src;
	if (!dest && !src)
		return (NULL);
	while (i < n)
	{
		dt[i] = st[i];
		i++;
	}
	return (dt);
}

// int	main(void)
// {
// 	char	st1[10] = "";
// 	char	st2[10] = "";
// 	char	dt1[10] = "";
// 	char	dt2[10] = "";
// 	size_t	i;

// 	i = 0;
// 	while (i < 9)
// 	{
// 		st1[i] = '1';
// 		st2[i] = '1';
// 		dt1[i] = '0';
// 		dt2[i] = '0';
// 		i++;
// 	}
// 	st1[9] = '\0';
// 	st2[9] = '\0';
// 	i = 0;
// 	printf("src1(antes): %s\n", st1);
// 	printf("dest1(antes): %s\n", dt1);
// 	printf("src2(antes): %s\n", st2);
// 	printf("dest2(antes): %s\n", dt2);
// 	ft_memcpy(dt1, st1, 5);
// 	memcpy(dt2, st2, 5);
// 	printf("Tatifunción: ");
// 	while (i < 9)
// 	{
// 		printf("%c", (char)dt1[i]);
// 		i++;
// 	}
// 	printf("\n");
// 	printf("Función original: ");
// 	i = 0;
// 	while (i < 9)
// 	{
// 		printf("%c", (char)dt2[i]);
// 		i++;
// 	}
// 	printf("\n");
// 	return (0);
// }
