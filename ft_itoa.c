/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tgalan-c <tgalan-c@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 19:08:25 by tgalan-c          #+#    #+#             */
/*   Updated: 2025/11/22 18:58:38 by tgalan-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	int_len(int n)
{
	int	len;

	len = 1;
	while (n > 9)
	{
		len++;
		n /= 10;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	int		len;
	int		is_neg;
	char	*output;

	is_neg = 0;
	if (n == -2147483648)
		return (ft_strdup("-2147483648"));
	if (n < 0)
	{
		is_neg++;
		n = -n;
	}
	len = int_len(n) + is_neg;
	output = ft_calloc((len + 1), sizeof(char));
	if (!output)
		return (NULL);
	while (len-- > 0)
	{
		output[len] = '0' + (n % 10);
		n /= 10;
		if (is_neg && len == 0)
			output[len] = '-';
	}
	return (output);
}
