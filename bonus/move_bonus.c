/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/09 21:48:24 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/09 22:07:18 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long_bonus.h"

void	get_sprite(int keycode, t_vars *data)
{
	if (keycode == 124)
		data->index = 0;
	if (keycode == 125)
		data->index = 3;
	if (keycode == 123)
		data->index = 1;
	if (keycode == 126)
		data->index = 2;
}

void	ft_move(int keycode, t_vars *data)
{
	if (keycode == 125 && data->map[data->player_x + 1][data->player_y] != '1')
	{
		data->player_x = data->player_x + 1;
		data->moves += 1;
	}
	if (keycode == 124 && data->map[data->player_x][data->player_y + 1] != '1')
	{
		data->player_y = data->player_y + 1;
		data->moves += 1;
	}
	if (keycode == 126 && data->map[data->player_x - 1][data->player_y] != '1')
	{
		data->player_x = data->player_x - 1;
		data->moves += 1;
	}
	if (keycode == 123 && data->map[data->player_x][data->player_y - 1] != '1')
	{
		data->player_y = data->player_y - 1;
		data->moves += 1;
	}
	if (data->map[data->player_x][data->player_y] == 'C')
	{
		data->map[data->player_x][data->player_y] = '0';
		data->collected += 1;
	}
}

int	hook(int keycode, t_vars *data)
{
	if (keycode == 53)
		ft_close(data);
	get_sprite(keycode, data);
	ft_move(keycode, data);
	return (1);
}
