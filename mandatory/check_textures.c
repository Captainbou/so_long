/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_textures.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/03 18:16:13 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/09 21:38:33 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	exit_(t_vars *data)
{
	ft_printf("Error\ncan't open textures file");
	data->exit_code = 1;
	ft_close(data);
}

void	check_textures(t_vars *data)
{
	if (!data->sprite || !data->walls)
		exit_(data);
	if (!data->collect || !data->exit)
		exit_(data);
}
