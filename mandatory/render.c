/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   render.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/01 18:10:14 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/09 22:26:32 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	check_win(t_vars *data)
{
	if (data->map[data->player_x][data->player_y] == 'E'
		&& data->collected == data->info_map.count_c)
	{
		ft_printf("YOU WON\n");
		clean(data);
	}
}

int	render(t_vars *data)
{
	mlx_clear_window(data->mlx, data->win);
	put_player(data);
	put_walls(data);
	put_collect(data);
	put_exit(data);
	check_win(data);
	return (1);
}
