/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/01 18:08:12 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/10 14:50:52 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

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
	static int	k;

	if (keycode == 53)
		ft_close(data);
	ft_move(keycode, data);
	data->num_moves = ft_itoa(data->moves);
	if (!data->num_moves)
	{
		perror("Error\n");
		data->exit_code = 1;
		ft_close(data);
	}
	if (data->moves != k)
		ft_printf("Number of movements : %s\n", data->num_moves);
	k = data->moves;
	free(data->num_moves);
	return (1);
}
