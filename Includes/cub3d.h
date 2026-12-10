/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cub3d.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassmou <hassmou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 03:06:03 by hassmou           #+#    #+#             */
/*   Updated: 2026/12/10 11:18:15 by hassmou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


# ifndef CUB3D_H
# define CUB3D_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <fcntl.h>
#include "errors.h"
#include "libft.h"
#include "get_next_line.h"

typedef struct	s_texture
{
	int		nbr_element;
    int		floor[3];
    int		sky[3];
	char	*w_west;
	char	*w_east;
	char	*w_north;
	char	*w_south;
}				t_texts;

typedef struct	s_data
{
	char	**file_content;
    char	**maps;
	int		p_pos[2];
	void	*mlx_ptr;
	void	*wind_ptr;
	t_texts	*texture;
}				t_data;

/* FCTS_PARSING */

//Fcts_principals_parse
t_data	*parsing(char **argv, t_data *data);
size_t  lines_read(char *file_name);
t_data  *node_init(t_data *data, char *file_name);

//Parse_texture
int parse_texture(t_data *data);


/* FCTS_FOR_ELEMENTS */
int    wich_elements_to_parse(t_data *data, char *line);
int parse_elements(t_data *data, char *str, char **element);
char *parse_if_space_or_newline(t_data *data, char *str);
int check_after_path(t_data *data, char *str, int x);
int    check_space_newline_null(char *str, int i);

// FCTS_EXIT_ERROR
void    exit_error(t_data *data);
void    free_t_data(t_data *data);
void    free_t_texture(t_texts *texture);
#endif