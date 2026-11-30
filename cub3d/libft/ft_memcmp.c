/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: carmegon <carmegon@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/03 16:21:19 by gguardam          #+#    #+#             */
/*   Updated: 2026/11/20 11:41:34 by carmegon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char	*string1;
	const unsigned char	*string2;
	size_t				i;

	string1 = s1;
	string2 = s2;
	i = 0;
	if (n == 0)
		return (0);
	while (i < n - 1 && *string1 == *string2)
	{
		string1++;
		string2++;
		i++;
	}
	return (*string1 - *string2);
}
