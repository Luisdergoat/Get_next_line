/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lunsold <lunsold@student.42heilbronn.de>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 22:21:10 by lunsold           #+#    #+#             */
/*   Updated: 2025/11/13 19:04:49 by lunsold          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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

void	update_buffer(char *buffer)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (buffer[i] != '\0' && buffer[i] != '\n')
		i++;
	if (buffer[i] == '\n')
		i++;
	buffer = empty_buffer(buffer, i);
	while (buffer[i] != '\0')
	{
		buffer[j] = buffer[i];
		i++;
		j++;
	}
	buffer[j] = '\0';
}

char	*get_next_line(int fd)
{
	static char	buffer[BUFFER_SIZE + 1];
	char		*line;
	int			lread;
	int			ready;

	line = NULL;
	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	while (1)
	{
		if (buffer[0] == '\0')
		{
			lread = read(fd, buffer, BUFFER_SIZE);
			if (lread == -1)
				return (free(line),NULL);
			// if (lread == 0)
				return (line);
		}
		ready = build_line(&line, buffer);
		printf("\n printed Buffer: %s", buffer);
		update_buffer(buffer);

		if (ready == 1)
			return (line);
		if (ready == -1)
			return (NULL);
	}
}
// #include <fcntl.h>

// int main(void)
// {
// 	int fd;
// 	char *str;

// 	fd = open("test.txt", O_RDONLY);
// 	str = get_next_line(fd);
// 	printf("Printed file kake; %s", str);
// 	return 0;
// }
