/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   get_next_line_utils.c                              :+:    :+:            */
/*                                                     +:+                    */
/*   By: mnijsen <mnijsen@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/10/23 15:06:43 by mnijsen       #+#    #+#                 */
/*   Updated: 2023/10/28 18:57:29 by mnijsen       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i] != 0)
	{
		i++;
	}
	return (i);
}

void	*ft_memcpy(void *dest, const void *sorc, size_t n)
{
	size_t		i;
	char		*dst;
	const char	*src;

	i = 0;
	dst = (char *)dest;
	src = (const char *)sorc;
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

	i = 0;
	while (s[i])
		i++;
	s2 = (char *)malloc((i + 1) * sizeof(char));
	if (s2 == NULL)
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

char	*ft_strjoin(char *s1, char const *s2)
{
	char	*str;
	size_t	i;
	size_t	j;

	i = 0;
	str = (char *)malloc((ft_strlen(s1) + ft_strlen(s2) + 1) * sizeof(char));
	if (str == NULL)
		return (NULL);
	i = 0;
	j = 0;
	while (s1[i])
	{
		str[i] = s1[i];
		i++;
	}
	while (s2[j])
		str[i++] = s2[j++];
	str[i] = '\0';
	free (s1);
	return (str);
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
