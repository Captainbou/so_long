/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   render_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/01 18:10:14 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/10 15:07:58 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long_bonus.h"

void	move_enemy(t_vars *data)
{
	int	i;
	int	cell;

	i = 0;
	while (i < data->partol_count)
	{
		cell = data->map[data->patrol[i].x
			+ data->patrol[i].move][data->patrol[i].y];
		if (cell == '1' || cell == 'E' || cell == 'C')
			data->patrol[i].move *= -1;
		cell = data->map[data->patrol[i].x
			+ data->patrol[i].move][data->patrol[i].y];
		if (cell != '1' && cell != 'C' && cell != 'E')
		{
			data->map[data->patrol[i].x][data->patrol[i].y] = '0';
			data->patrol[i].x += data->patrol[i].move;
			data->map[data->patrol[i].x][data->patrol[i].y] = 'A';
		}
		i++;
	}
}

void	check_collision(t_vars *data)
{
	if (data->map[data->player_x][data->player_y] == 'A')
	{
		ft_printf("YOU LOST\n");
		clean(data);
	}
}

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
	static int	i;

	mlx_clear_window(data->mlx, data->win);
	put_player(data);
	put_walls(data);
	put_collect(data);
	put_exit(data);
	put_enemy(data);
	data->num_moves = ft_itoa(data->moves);
	if (!data->num_moves)
	{
		perror("Error\n");
		data->exit_code = 1;
		ft_close(data);
	}
	if (i % 15 == 0)
		move_enemy(data);
	if (i > 100)
		i = 0;
	i++;
	check_collision(data);
	check_win(data);
	mlx_string_put(data->mlx, data->win, 10, 10, 0x0000FFFF, data->num_moves);
	free(data->num_moves);
	return (1);
}
