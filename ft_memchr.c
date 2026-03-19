/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arajaobe <arajaobe@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 13:10:37 by arajaobe          #+#    #+#             */
/*   Updated: 2026/02/09 13:47:49 by arajaobe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*str;
	unsigned char		count;

	str = (unsigned char *)s;
	count = (unsigned char)c;
	while (n--)
	{
		if (*str == count)
			return ((unsigned char *)str);
		str++;
	}
	return (0);
}
