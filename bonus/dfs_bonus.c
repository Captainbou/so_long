/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dfs_bonus.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/09 21:47:56 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/09 22:06:55 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long_bonus.h"

int	steptwo_parsing(t_vars *data)
{
	int	i;

	i = 0;
	if (!ft_check_full_wall(data->map[i]))
		return (0);
	i++;
	while (data->map[i] && !ft_check_full_wall(data->map[i]))
	{
		if (!check_line(data->map[i]))
			return (0);
		i++;
	}
	if (!ft_check_full_wall(data->map[i]))
		return (0);
	return (1);
}

int	stepone_parsing(t_vars *data)
{
	static int	i;
	static int	j;
	static int	count_p;
	static int	count_e;

	while (data->map[i])
	{
		j = 0;
		while (data->map[i][j])
		{
			if (data->map[i][j] == 'P')
			{
				data->player_x = i;
				data->player_y = j;
				count_p++;
			}
			else if (data->map[i][j] == 'E')
				count_e++;
			else if (data->map[i][j] == 'C')
				data->info_map.count_c += 1;
			j++;
		}
		i++;
	}
	return (data->info_map.count_c > 0 && count_p == 1 && count_e == 1);
}

int	stepthree_parsing(t_vars *data)
{
	int	i;
	int	j;
	int	k;

	i = 0;
	while (data->map[i])
	{
		j = 0;
		k = 0;
		while (data->map[i][j] && data->map[i][j] != '\n')
			j++;
		if (data->map[i][0] != '1' || data->map[i][j - 1] != '1')
			return (0);
		i++;
		if (data->map[i])
		{
			while (data->map[i][k] && data->map[i][k] != '\n')
				k++;
			if (k != j)
				return (0);
		}
	}
	return (1);
}

int	dfs(t_vars *data, int x, int y)
{
	static int	count_c;
	static int	count_e;

	if (data->map[x][y] == '1')
		return (0);
	if (data->visited[x][y] == '1')
		return (0);
	if (data->map[x][y] == 'E')
		count_e++;
	if (data->map[x][y] == 'C')
		count_c++;
	data->visited[x][y] = '1';
	dfs(data, x, y + 1);
	dfs(data, x - 1, y);
	dfs(data, x + 1, y);
	dfs(data, x, y - 1);
	if (count_c == data->info_map.count_c && count_e == 1)
		return (1);
	return (0);
}

int	check_map(t_vars *data)
{
	int	x;
	int	y;

	x = data->player_x;
	y = data->player_y;
	if (!dfs(data, x, y))
		return (0);
	return (1);
}
