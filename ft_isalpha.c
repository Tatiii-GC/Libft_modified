/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgalan-c <tgalan-c@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 20:19:20 by tgalan-c          #+#    #+#             */
/*   Updated: 2025/11/04 18:54:54 by tgalan-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalpha(int c)
{
	if ((c >= 65 && c <= 90) || (c >= 97 && c <= 122))
		return (1);
	return (0);
}

// #include <stdio.h>
// #include <ctype.h>
// int main(void)
// {
//     int c;
//     c = 0;
//     while (c < 200)
//     {
//         if (!!ft_isalpha(c) != !!isalpha(c))
//             printf("Esta mal");
//         c++;
//     }
//     printf("%d\n", ft_isalpha('a'));
//     printf("%d\n", ft_isalpha('H'));
//     printf("%d\n", ft_isalpha('.'));
//     printf("%d\n", ft_isalpha('\0'));
//     printf("%d\n", ft_isalpha('\n'));
//     printf("%d\n", ft_isalpha('4'));
//     printf("%d\n", ft_isalpha(48));
//     return(0);
// }