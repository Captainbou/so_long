/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/09 21:48:30 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/09 22:07:32 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long_bonus.h"

int	ft_check_full_wall(char *str)
{
	int	i;

	i = 0;
	if (!str)
		return (0);
	while (str[i] && str[i] != '\n')
	{
		if (str[i] == '1')
			i++;
		else
			return (0);
	}
	return (i);
}

int	check_line(char *str)
{
	size_t	i;

	i = 0;
	if (!str)
		return (0);
	while (str[i] && ft_strchr("01PACE\n", str[i]))
		i++;
	return (ft_strlen(str) == i);
}

int	count_lines(t_vars *data)
{
	int		i;
	char	*str;

	str = get_next_line(data->info_map.fd);
	data->info_map.line_len = ft_str_len(str) - 1;
	if (str)
		i = 1;
	while (str)
	{
		free(str);
		str = get_next_line(data->info_map.fd);
		i++;
	}
	return (i);
}

void	read_map(char *file, t_vars *data)
{
	static int	i;

	data->info_map.num_lines = count_lines(data);
	close(data->info_map.fd);
	data->info_map.fd = open(file, O_RDONLY);
	data->visited = NULL;
	data->map = NULL;
	if (data->info_map.fd < 0)
		return ;
	data->map = malloc(sizeof(char *) * (data->info_map.num_lines + 1));
	if (!data->map)
		return ;
	while (i < data->info_map.num_lines - 1)
	{
		data->map[i] = get_next_line(data->info_map.fd);
		if (!data->map[i])
		{
			free_if_failed(data->map);
			data->map = NULL;
			return ;
		}
		i++;
	}
	data->map[i] = NULL;
}

int	parser(char *file, t_vars *data)
{
	int	i;

	i = 0;
	data->info_map.fd = open(file, O_RDONLY);
	if (data->info_map.fd < 0)
		return (data->visited = NULL, data->map = NULL, 0);
	read_map(file, data);
	close(data->info_map.fd);
	data->visited = (char **)malloc(sizeof(char *) * data->info_map.num_lines);
	if (!data->visited || !data->map)
		return (free(data->visited), data->visited = NULL, 0);
	while (i < data->info_map.num_lines)
	{
		data->visited[i] = ft_calloc(data->info_map.line_len, 1);
		if (!data->visited[i])
		{
			free_if_failed(data->visited);
			return (data->visited = NULL, 0);
		}
		i++;
	}
	if (!stepone_parsing(data) || !steptwo_parsing(data)
		|| !stepthree_parsing(data) || !check_map(data))
		return (0);
	return (1);
}
