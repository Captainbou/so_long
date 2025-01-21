/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_image_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/01 18:09:35 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/09 22:07:40 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long_bonus.h"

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

void	put_enemy(t_vars *data)
{
	int	x;
	int	y;

	x = 0;
	while (data->map[x])
	{
		y = 0;
		while (data->map[x][y])
		{
			if (data->map[x][y] == 'A')
				mlx_put_image_to_window(data->mlx, data->win, data->enemy, 40
					* y, 40 * x);
			y++;
		}
		x++;
	}
}

void	put_player(t_vars *data)
{
	static int	i;

	mlx_put_image_to_window(data->mlx, data->win, data->sprites[data->index], 40
		* (data->player_y), 40 * (data->player_x));
	i++;
	if (i / 15 == 0)
		mlx_put_image_to_window(data->mlx, data->win, data->pacfull, 40
			* (data->player_y), 40 * (data->player_x));
	if (i > 30)
		i = 0;
}
