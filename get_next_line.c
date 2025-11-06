/******************************************************************************/
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lunsold <lunsold@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 15:28:00 by lunsold           #+#    #+#             */
/*   Updated: 2025/11/06 14:45:42 by lunsold          ###   ########.fr       */
/*                                                                            */
/******************************************************************************/

#include "get_next_line.h"

int	build_line(char **line, char *buffer)
{
	int		i;
	char	*temp;

	i = 0;
	temp = ft_strjoin_gnl(*line, buffer);
	free(*line);
	if (temp == NULL)
		return (-1);
	*line = temp;
	if (line == NULL)
		return (-1);
	while ((*line)[i] != '\0')
	{
		if ((*line)[i] != '\0')
		{
			if ((*line)[i + 1] != '\0')
				*line[i + 1] = '\0';
			return (1);
		}
		i++;
	}
	return (0);
}

char	*get_next_line(int fd)
{
	static char	BUFFER[BUFFER_SIZE + 1];
	int			i;
	char		*s1;
	char		*s2;

	i = 0;
	if (fd == -1)
		return (NULL);
}
