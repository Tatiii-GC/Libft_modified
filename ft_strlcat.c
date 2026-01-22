/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgalan-c <tgalan-c@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 19:00:08 by tgalan-c          #+#    #+#             */
/*   Updated: 2025/11/21 21:09:48 by tgalan-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	dt_len;
	size_t	st_len;

	i = 0;
	dt_len = ft_strlen(dst);
	st_len = ft_strlen(src);
	if (size <= dt_len)
		return (size + st_len);
	while (src[i] != '\0' && (dt_len + i + 1) < size)
	{
		dst[dt_len + i] = src[i];
		i++;
	}
	dst[dt_len + i] = '\0';
	return (dt_len + st_len);
}

// int	main(void)
// {
// 	const char	*st = " un freeze";
// 	char		dt[20] = "Quiero";
// 	size_t		size;

// 	size = 11;
// 	printf("Tatifunción: %lu\n", ft_strlcat(dt, st, size));
// 	printf("Dest: %s", dt);
// 	return (0);
// }
