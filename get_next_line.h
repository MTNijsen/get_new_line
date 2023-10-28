/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   get_next_line.h                                    :+:    :+:            */
/*                                                     +:+                    */
/*   By: mnijsen <mnijsen@student.codam.nl>           +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/10/16 15:40:20 by mnijsen       #+#    #+#                 */
/*   Updated: 2023/10/28 18:56:07 by mnijsen       ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include <fcntl.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE	42
# endif

typedef struct s_list
{
	char			*overflow;
	int				fd;
	struct s_list	*next;
}	t_list;

// utility functions from copied libft
size_t	ft_strlen(const char *s);
void	*ft_memcpy(void *dest, const void *sorc, size_t n);
char	*ft_strdup(const char *s);
char	*ft_strjoin(char *s1, char const *s2);
void	ft_strbzero(void *s);

char	*get_next_line(int fd);

#endif

// error read_error.txt