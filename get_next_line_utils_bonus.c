/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   get_next_line_utils_bonus.c                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: mnijsen <mnijsen@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/10/23 15:06:43 by mnijsen       #+#    #+#                 */
/*   Updated: 2023/10/28 23:06:33 by mnijsen       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	if(!s)
		return (0);
	i = 0;
	while (s[i] != 0)
		i++;
	return (i);
}

void	*ft_memcpy(void *dest, const void *sorc, size_t n)
{
	size_t		i;
	char		*dst;
	const char	*src = (const char *)sorc;

	i = 0;
	dst = (char *)dest;
	while (i < n)
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (dest);
}

char	*ft_strdup(const char *s)
{
	char	*s2;
	size_t	i;

	s2 = (char *)malloc((ft_strlen(s) + 1) * sizeof(char));
	if (!s2)
		return (NULL);
	i = 0;
	while (s[i])
	{
		s2[i] = s[i];
		i++;
	}
	s2[i] = '\0';
	return (s2);
}

void	ft_strappend(char **s1, char const *s2)
{
	char	*str;
	size_t	i;
	size_t	j;

	if (!s1 || !s2)
		return ;
	str = (char *)malloc(ft_strlen(*s1) + ft_strlen (s2) + 1);
	if (!str)
		str = NULL;
	else
	{
		i = __SIZE_MAX__;
		while (s1[++i])
			str[i] = *s1[i];
		j = 0;
		while (s2[j])
			str[i++] = s2[j++];
		str[i] = '\0';
	}
	free (*s1);
	*s1 = str;
}

void	ft_strbzero(void *s)
{
	char	*str;
	size_t	i;

	i = 0;
	if (!s)
		return ;
	str = (char *)s;
	while (str[i])
	{
		str[i] = '\0';
		i++;
	}
}
