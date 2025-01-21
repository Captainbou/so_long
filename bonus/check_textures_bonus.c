/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_textures_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/09 21:47:48 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/09 22:21:46 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long_bonus.h"

void	exit_(t_vars *data)
{
	ft_printf("Error\ncan't open textures file");
	data->exit_code = 1;
	ft_close(data);
}

void	check_textures(t_vars *data)
{
	if (!data->sprites[0] || !data->walls)
		exit_(data);
	if (!data->collect || !data->exit)
		exit_(data);
	if (!data->enemy || !data->sprites[3])
		exit_(data);
	if (!data->pacfull || !data->sprites[1] || !data->sprites[2])
		exit_(data);
}
