/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgalan-c <tgalan-c@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 19:51:27 by tgalan-c          #+#    #+#             */
/*   Updated: 2025/11/21 22:14:37 by tgalan-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	ft_memset(s, 0, n);
}

// int	main(void)
// {
// 	char	s1[10];
// 	char	s2[10];
// 	int		i;

// 	i = 0;
// 	while(i < 9)
// 	{
// 		s1[i] = 'a';
// 		s2[i] = 'a';
// 		i++;
// 	}
// 	s1[9] = '\0';
// 	s2[9] = '\0';
// 	ft_bzero(s1, 5);
// 	bzero(s2, 5);
// 	printf("Tatifunción: ");
// 	i = 0;
// 	while(i < 9)
// 	{
// 		printf("%d", s1[i]);
// 		i++;
// 	}
// 	printf("\n");
// 	printf("Original: ");
// 	i = 0;
// 	while(i < 9)
// 	{
// 		printf("%d", s2[i]);
// 		i++;
// 	}
// 	return(0);
// }
