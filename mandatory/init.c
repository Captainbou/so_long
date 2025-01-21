/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/01 18:11:05 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/09 21:37:57 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	init_paths(t_vars *data)
{
	int	h;
	int	w;

	data->sprite = mlx_xpm_file_to_image(data->mlx, "./textures/pacman.xpm", &h,
			&w);
	data->walls = mlx_xpm_file_to_image(data->mlx, "./textures/wall.xpm", &h,
			&w);
	data->collect = mlx_xpm_file_to_image(data->mlx, "./textures/foo.xpm", &h,
			&w);
	data->exit = mlx_xpm_file_to_image(data->mlx, "./textures/portal.xpm", &h,
			&w);
	check_textures(data);
}
