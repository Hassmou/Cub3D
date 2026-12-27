/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cub3d.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassmou <hassmou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 03:06:03 by hassmou           #+#    #+#             */
/*   Updated: 2026/12/27 20:52:20 by hassmou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CUB3D_H
# define CUB3D_H

# include "errors.h"
# include "get_next_line.h"
# include "libft.h"
# include <fcntl.h>
# include <stdio.h>
# include <stdlib.h>
# include <string.h>

typedef struct s_texture
{
	int		nbr_element;
	int		nbr_pos;
	int		floor[3];
	int		sky[3];
	int		has_sky;
	int		has_floor;
	char	*w_west;
	char	*w_east;
	char	*w_north;
	char	*w_south;
}			t_texts;

typedef struct s_data
{
	char	**file_content;
	char	**maps;
	int		p_pos[2];
	int		v_dir[2];
	void	*mlx_ptr;
	void	*wind_ptr;
	t_texts	*texture;
}			t_data;

/* FCTS_PARSING */

// Fcts_principals_parse
t_data		*parsing(char **argv, t_data *data);
size_t		lines_read(char *file_name);
t_data		*node_init(t_data *data, char *file_name);

// Parse_texture
int			parse_texture(t_data *data, size_t *i);

/* FCTS_FOR_ELEMENTS */
int			wich_directions_to_parse(t_data *data, char *line);
int			parse_directions(t_data *data, char *str, char **element);
char		*parse_if_space_or_newline(t_data *data, char *str,
				int len_element);
int			check_after_path(t_data *data, char *str, int x);
int			check_space_newline_null(char *str, int i);

/*FCTS_FOR_SKY_FLOOR*/
int			parse_sky_floor(t_data *data, char *line);
int			parse_for_rgb(t_data *data, char *str, int *has_element, int *rgb);
int			parse_if_nbr_rgb(t_data *data, char **tab_rgb, int *rgb);
int			is_valid_rgb_str(t_data *data, char *str);
int			check_nbr_commas(t_data *data, char *str);
void		free_tab_rgb(char **tab_rgb);

/* FCTS_FOR_MAPS */
int			parse_map(t_data *data, size_t *i);
int			ft_fill(t_data *data, size_t *i);
int			alloc_data_map(t_data *data, char **content);
int			check_string_after_map(char **content);
int			is_empty_line(char *str);

// Valid_map.c
int			validate_map(t_data *data);
int			has_neighbor(t_data *data, size_t y, size_t x);
int			is_direction(t_data *data, char car);
int			is_valid_car(char car);

// FCTS_EXIT_ERROR
void		exit_error(t_data *data);
void		free_t_data(t_data *data);
void		free_t_texture(t_texts *texture);
#endif