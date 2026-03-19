/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arajaobe <arajaobe@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 13:09:32 by arajaobe          #+#    #+#             */
/*   Updated: 2026/02/11 15:18:50 by arajaobe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	countword(char const *s, char deli);
static char	**xalloc(char *original, char **s, int total, char deli);
static void	free_split(char **s, int j);

char	**ft_split(char const *s, char c)

{
	char	**p;
	int		size;
	int		total;

	size = countword(s, c);
	total = (size + 1) * sizeof(char *);
	p = malloc(total);
	if (!p)
		return (NULL);
	p = xalloc((char *)s, p, size, c);
	p[size] = (NULL);
	return (p);
}

static int	countword(char const *s, char deli)
{
	size_t	i;
	int		count;

	i = 0;
	count = 0;
	while (i < ft_strlen(s))
	{
		while (s[i] == deli && i < ft_strlen(s))
			i++;
		if (s[i] != deli && i < ft_strlen(s))
		{
			count++;
			while (s[i] != deli && i < ft_strlen(s))
				i++;
		}
	}
	return (count);
}

static void	free_split(char **s, int j)
{
	while (j > 0)
	{
		free(s[j - 1]);
		j--;
	}
	free(s);
}

static char	**xalloc(char *original, char **s, int size, char deli)
{
	int		p1;
	size_t	i;
	int		j;
	int		len;

	i = 0;
	j = 0;
	while (i < ft_strlen(original) && j < size)
	{
		while (original[i] == deli && i < ft_strlen(original))
			i++;
		p1 = i;
		while (original[i] != deli && i < ft_strlen(original))
			i++;
		len = i - p1;
		s[j] = ft_substr(original, p1, len);
		if (!s[j])
		{
			free_split(s, j);
			return (NULL);
		}
		j++;
	}
	return (s);
}
