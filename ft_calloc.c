/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgalan-c <tgalan-c@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 19:05:30 by tgalan-c          #+#    #+#             */
/*   Updated: 2025/11/21 22:06:33 by tgalan-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*pt;
	size_t	total_size;

	total_size = nmemb * size;
	pt = malloc(total_size);
	if (!pt)
	{
		return (0);
	}
	ft_bzero(pt, total_size);
	return (pt);
}
