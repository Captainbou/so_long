/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/09 21:48:06 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/09 22:07:03 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long_bonus.h"

void	free_if_failed(char **str)
{
	int	i;

	i = 0;
	while (str[i])
		free(str[i++]);
	free(str);
}

void	free_mxf(t_vars *data)
{
	if (data->map && !data->visited)
		free_if_failed(data->map);
	else if (data->map && data->visited)
		free_mx(data);
}

void	free_mx(t_vars *data)
{
	int	i;

	i = 0;
	while (i < data->info_map.num_lines)
	{
		free(data->map[i]);
		free(data->visited[i]);
		i++;
	}
	free(data->map);
	free(data->visited);
}

void	clean(t_vars *data)
{
	if (data->mlx)
		mlx_destroy_window(data->mlx, data->win);
	free(data->mlx);
	free_mx(data);
	free(data->patrol);
	exit(data->exit_code);
}

int	ft_close(t_vars *data)
{
	clean(data);
	return (1);
}
