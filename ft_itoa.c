/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arajaobe <arajaobe@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 12:27:31 by arajaobe          #+#    #+#             */
/*   Updated: 2026/02/09 13:47:19 by arajaobe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	getlen(int n);
static char	*getnum(int n, int len, char *str);

char	*ft_itoa(int c)
{
	char	*p;
	int		len;

	len = getlen(c);
	p = (char *)ft_calloc(len + 1, sizeof(char));
	if (!p)
		return (NULL);
	if (c == 0)
	{
		p[0] = '0';
		return (p);
	}
	else if (c == -2147483648)
	{
		ft_strlcpy(p, "-2147483648", len + 1);
		return (p);
	}
	else if (c < 0)
	{
		p[0] = '-';
		c = -c;
	}
	p = getnum(c, len, p);
	return (p);
}

static int	getlen(int n)
{
	int	len;

	len = 0;
	if (n <= 0)
		len++;
	while (n)
	{
		n = n / 10;
		len++;
	}
	return (len);
}

static char	*getnum(int n, int len, char *str)
{
	int	numb;

	numb = 0;
	while (n != 0)
	{
		len--;
		numb = n % 10;
		str[len] = numb + '0';
		n = n / 10;
	}
	return (str);
}
