/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cub3d.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassmou <hassmou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 03:06:03 by hassmou           #+#    #+#             */
/*   Updated: 2026/12/08 04:37:10 by hassmou          ###   ########.fr       */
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
    void*	floor;
    void*	sky;
	void*	w_west;
	void*	w_east;
	void*	w_north;
	void*	w_south;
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

// Fcts_parsing
t_data  *parsing(char **argv, t_data *data);
size_t  lines_read(char *file_name);
t_data  *node_init(t_data *data, char *file_name);


#endif