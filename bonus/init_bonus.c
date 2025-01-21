/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/09 21:48:12 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/09 22:07:09 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long_bonus.h"

void	init_paths(t_vars *data)
{
	int	h;
	int	w;

	data->sprites[0] = mlx_xpm_file_to_image(data->mlx, "./textures/pacman.xpm",
			&h, &w);
	data->walls = mlx_xpm_file_to_image(data->mlx, "./textures/wall.xpm", &h,
			&w);
	data->collect = mlx_xpm_file_to_image(data->mlx, "./textures/foo.xpm", &h,
			&w);
	data->exit = mlx_xpm_file_to_image(data->mlx, "./textures/portal.xpm", &h,
			&w);
	data->enemy = mlx_xpm_file_to_image(data->mlx, "./textures/enem.xpm", &h,
			&w);
	data->sprites[3] = mlx_xpm_file_to_image(data->mlx,
			"./textures/pacdown.xpm", &h, &w);
	data->pacfull = mlx_xpm_file_to_image(data->mlx,
			"./textures/pacmanfull.xpm", &h, &w);
	data->sprites[1] = mlx_xpm_file_to_image(data->mlx,
			"./textures/pacleft.xpm", &h, &w);
	data->sprites[2] = mlx_xpm_file_to_image(data->mlx, "./textures/pacup.xpm",
			&h, &w);
	check_textures(data);
}

int	count_patrols(t_vars *data)
{
	int	x;
	int	y;
	int	count;

	x = 0;
	count = 0;
	while (data->map[x])
	{
		y = 0;
		while (data->map[x][y])
		{
			if (data->map[x][y] == 'A')
				count++;
			y++;
		}
		x++;
	}
	return (count);
}

void	get_patrol_data(t_vars *data)
{
	int	x;
	int	y;
	int	count;

	x = 0;
	count = 0;
	while (data->map[x])
	{
		y = 0;
		while (data->map[x][y])
		{
			if (data->map[x][y] == 'A')
			{
				data->patrol[count].x = x;
				data->patrol[count].y = y;
				data->patrol[count].move = 1;
				count++;
			}
			y++;
		}
		x++;
	}
}

void	init_patrols(t_vars *data)
{
	data->partol_count = count_patrols(data);
	data->patrol = malloc(sizeof(t_partol) * data->partol_count);
	if (!data->patrol)
		clean(data);
	get_patrol_data(data);
}
