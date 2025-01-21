/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/09 21:49:13 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/10 15:08:06 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_BONUS_H
# define SO_LONG_BONUS_H

# include "../libft/libft.h"
# include <fcntl.h>
# include <mlx.h>
# include <stdio.h>
# include <string.h>
# include <sys/errno.h>

typedef struct patrol
{
	int			x;
	int			y;
	int			move;
}				t_partol;

typedef struct s_map
{
	int			count_c;
	int			num_lines;
	int			line_len;
	int			fd;

}				t_map;

typedef struct s_vars
{
	int			partol_count;
	void		*mlx;
	void		*win;
	int			player_x;
	int			player_y;
	int			index;
	void		*sprites[4];
	char		**map;
	char		**visited;
	void		*walls;
	void		*collect;
	void		*exit;
	void		*enemy;
	void		*pacfull;
	int			moves;
	int			collected;
	t_map		info_map;
	t_partol	*patrol;
	char		*num_moves;
	int			exit_code;
}				t_vars;

int				parser(char *file, t_vars *data);
int				check_map(t_vars *data);
int				ft_close(t_vars *data);
void			free_mx(t_vars *data);
void			clean(t_vars *data);
int				ft_close(t_vars *data);
void			get_sprite(int keycode, t_vars *data);
void			ft_move(int keycode, t_vars *data);
int				hook(int keycode, t_vars *data);
void			put_walls(t_vars *data);
void			put_collect(t_vars *data);
void			put_exit(t_vars *data);
void			put_enemy(t_vars *data);
void			put_player(t_vars *data);
void			move_enemy(t_vars *data);
void			check_collision(t_vars *data);
void			check_win(t_vars *data);
int				render(t_vars *data);
void			init_paths(t_vars *data);
int				count_patrols(t_vars *data);
void			get_patrol_data(t_vars *data);
void			init_patrols(t_vars *data);
int				steptwo_parsing(t_vars *data);
int				stepone_parsing(t_vars *data);
int				stepthree_parsing(t_vars *data);
int				ft_check_full_wall(char *str);
int				check_line(char *str);
void			check_textures(t_vars *data);
void			free_if_failed(char **str);
void			free_mxf(t_vars *data);
#endif