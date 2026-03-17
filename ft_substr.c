/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arajaobe <arajaobe@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 15:57:41 by arajaobe          #+#    #+#             */
/*   Updated: 2026/02/09 16:33:59 by arajaobe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*p;
	size_t	s_len;
	char	*empty;

	s_len = ft_strlen(s);
	if (!s)
		return (NULL);
	if (start >= s_len)
	{
		empty = ft_strdup("");
		return (empty);
	}
	if (len > s_len - start)
		len = s_len - start;
	p = malloc(sizeof(char) * len + 1);
	if (!p)
		return (NULL);
	ft_memcpy(p, (char *)s + (start), len);
	p[len] = '\0';
	return (p);
}
