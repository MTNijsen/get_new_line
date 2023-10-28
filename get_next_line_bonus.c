/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   get_next_line_bonus.c                              :+:    :+:            */
/*                                                     +:+                    */
/*   By: mnijsen <mnijsen@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/10/23 15:07:03 by mnijsen       #+#    #+#                 */
/*   Updated: 2023/10/28 22:52:16 by mnijsen       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

int	find_n(char *str)
{
	int	i;

	i = 0;
	if (!str)
		return (-2);
	while (str[i])
	{
		if (str[i] == '\n')
			return (i);
		i++;
	}
	return (-1);
}

char	*line_return(char *str)
{
	const int	n_pos = find_n(str);
	char		*s2;
	int			i;

	s2 = (char *)malloc((n_pos + 2) * sizeof(char));
	if (!s2)
		
		return (NULL);
	i = -1;
	while (++i < n_pos || (i == n_pos && str[i] == '\n'))
		s2[i] = str[i];
	s2[i] = '\0';
	return (s2);
}

char	*find_next_line(char **hold, int fd, int *bytes_read)
{
	char				*buffer;

	buffer = (char *)malloc((BUFFER_SIZE + 1) * sizeof(char));
	if (!buffer)
		return (NULL);
	while (*bytes_read > 0)
	{
		*bytes_read = read(fd, buffer, BUFFER_SIZE);
		buffer[*bytes_read] = '\0';
		if (!hold[fd])
			hold[fd] = ft_strdup(buffer);
		else
			ft_strappend(&hold[fd], buffer);
		if (!hold[fd])
		{
			free(buffer);
			return (NULL);
		}
		if (!(find_n(hold[fd]) < 0))
			break ;
	}
	free(buffer);
	return (hold[fd]);
}

char	*read_next_line(char **hold, int fd)
{
	int					bytes_read;
	char				*temp;

	bytes_read = 1;
	temp = find_next_line(hold, fd, &bytes_read);
	if(!temp)
		return (NULL);
	if (bytes_read == 0)
	{
		temp = ft_strdup(hold[fd]);
		if (!temp)
			return (NULL);
		free(hold[fd]);
		hold[fd] = NULL;
	}
	else
	{
		temp = line_return(hold[fd]);
		if (!temp)
			return (NULL);
	}
	return (temp);
}

char	*get_next_line(int fd)
{
	static char			*hold[1024];
	char				*output;

	if (BUFFER_SIZE <= 0 || fd < 0)
		return (NULL);
	if (read(fd, 0, 0) < 0)
	{
		ft_strbzero(hold[fd]);
		return (NULL);
	}
	if (!(find_n(hold[fd]) < 0))
		output = line_return(hold[fd]);
	else
		output = read_next_line(hold, fd);
	if (output == NULL)
		return (NULL);
	if ((find_n(hold[fd]) == -1))
		hold[fd][0] = '\0';
	else if (hold[fd] != NULL)
		hold[fd] = (char *)ft_memcpy(hold[fd], &hold[fd][find_n(hold[fd]) + 1],
				ft_strlen(&hold[fd][find_n(hold[fd]) + 1]));
	if (output[0] == '\0')
	{
		free(output);
		return (NULL);
	}
	return (output);
}
