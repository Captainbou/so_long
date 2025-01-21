/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/09 21:49:01 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/12 14:49:20 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long_bonus.h"

int	check_ext(char *file_name)
{
	int		i;
	int		len;
	char	*ext;

	i = 0;
	len = ft_str_len(file_name);
	ext = ft_substr(file_name, len - 4, 4);
	if (!ext)
	{
		perror("Error\n");
		exit(1);
	}
	if (ft_strncmp(ext, ".ber", 4))
	{
		free(ext);
		ft_printf("Error\ninvalid extention");
		exit(1);
	}
	free(ext);
	return (1);
}

void	init_vars(t_vars *data)
{
	data->index = 0;
	data->collected = 0;
	data->exit_code = 0;
	data->mlx = mlx_init();
	if (!data->mlx)
	{
		ft_printf("Error\n%s", strerror(errno));
		data->exit_code = 1;
		ft_close(data);
	}
	data->win = mlx_new_window(data->mlx, data->info_map.line_len * 40,
			(data->info_map.num_lines - 1) * 40, "so_long_bonus");
	if (!data->win)
	{
		free(data->mlx);
		data->mlx = NULL;
		ft_printf("Error\n%s", strerror(errno));
		data->exit_code = 1;
		ft_close(data);
	}
	init_patrols(data);
	init_paths(data);
}

int	main(int c, char **v)
{
	t_vars	vars;

	if (c != 2)
	{
		ft_printf("Error\ninvalid arguments");
		return (1);
	}
	if (!check_ext(v[1]) || !parser(v[1], &vars))
	{
		free_mxf(&vars);
		if (!ft_strncmp(strerror(errno), "No such process", 50))
			ft_printf("Error\ninvalid map");
		else
			perror("Error\n");
		return (1);
	}
	init_vars(&vars);
	mlx_key_hook(vars.win, hook, &vars);
	mlx_hook(vars.win, 17, 0, ft_close, &vars);
	mlx_loop_hook(vars.mlx, render, &vars);
	mlx_loop(vars.mlx);
}
