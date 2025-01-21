/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_image.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/01 18:09:35 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/09 21:40:52 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	put_walls(t_vars *data)
{
	int	x;
	int	y;

	x = 0;
	while (data->map[x])
	{
		y = 0;
		while (data->map[x][y])
		{
			if (data->map[x][y] == '1')
				mlx_put_image_to_window(data->mlx, data->win, data->walls, 40
					* y, 40 * x);
			y++;
		}
		x++;
	}
}

void	put_collect(t_vars *data)
{
	int	x;
	int	y;

	x = 0;
	while (data->map[x])
	{
		y = 0;
		while (data->map[x][y])
		{
			if (data->map[x][y] == 'C')
				mlx_put_image_to_window(data->mlx, data->win, data->collect, 40
					* y, 40 * x);
			y++;
		}
		x++;
	}
}

void	put_exit(t_vars *data)
{
	int	x;
	int	y;

	x = 0;
	while (data->map[x])
	{
		y = 0;
		while (data->map[x][y])
		{
			if (data->map[x][y] == 'E')
				mlx_put_image_to_window(data->mlx, data->win, data->exit, 40
					* y, 40 * x);
			y++;
		}
		x++;
	}
}

void	put_player(t_vars *data)
{
	mlx_put_image_to_window(data->mlx, data->win, data->sprite, 40
		* (data->player_y), 40 * (data->player_x));
}
