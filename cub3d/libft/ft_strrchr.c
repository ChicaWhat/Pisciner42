/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: carmegon <carmegon@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 12:26:04 by gguardam          #+#    #+#             */
/*   Updated: 2026/11/20 11:57:39 by carmegon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	const char	*last_c;
	char		ch;

	last_c = NULL;
	ch = (char)c;
	while (*s != '\0')
	{
		if (*s == ch)
			last_c = s;
		s++;
	}
	if (ch == '\0')
		return ((char *)s);
	return ((char *)last_c);
}
