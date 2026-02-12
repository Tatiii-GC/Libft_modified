/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgalan-c <tgalan-c@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 19:06:43 by tgalan-c          #+#    #+#             */
/*   Updated: 2026/02/12 22:07:56 by tgalan-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*sub;
	size_t	i;

	if (start >= (unsigned int)ft_strlen(s))
	{
		sub = (char *)ft_calloc(1, sizeof(char));
		if (!sub)
			return (NULL);
		sub[0] = '\0';
		return (sub);
	}
	if (len + start > (unsigned int)ft_strlen(s))
		len = ft_strlen(s) - start;
	sub = (char *)malloc((len + 1) * sizeof(char));
	if (!sub)
		return (NULL);
	i = 0;
	while (i < len)
	{
		sub[i] = s[start + i];
		i++;
	}
	sub[i] = '\0';
	return (sub);
}

// int main() {
//     char *result;

//     // Test case 1: Normal case
//     result = ft_substr("Hello, World!", 7, 5);
//     printf("Test 1 - Expected: 'World', Got: '%s'\n", result);
//     free(result); // Don't forget to free allocated memory

//     // Test case 2: Starting from the beginning
//     result = ft_substr("Hello, World!", 0, 5);
//     printf("Test 2 - Expected: 'Hello', Got: '%s'\n", result);
//     free(result);

//     // Test case 3: Length exceeding string length
//     result = ft_substr("Hello, World!", 5, 100);
//     printf("Test 3 - Expected: ', World!', Got: '%s'\n", result);
//     free(result);

//     // Test case 5: Empty string input
//     result = ft_substr("", 0, 5);
//     printf("Test 5 - Expected: '', Got: '%s'\n", result); // Should be empty
//     free(result);

//     return (0);
// }
