/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   exit_error.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassmou <hassmou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 05:12:05 by hassmou           #+#    #+#             */
/*   Updated: 2026/12/08 05:20:31 by hassmou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

void    exit_error(t_texts *texture, t_data *data)
{
    if (data)
        free_t_data(data);
    if (texture)
        free_t_texture(texture);
}

void    free_t_data(t_data *data)
{
    size_t  i;
    
    if (data->file_content)
    {
        i = 0;
        while(data->file_content[i])
            free(data->file_content[i++]);
        free(data->file_content);
    }
    if (data->maps)
    {
        i = 0;
        while(data->maps[i])
            free(data->maps[i++]);
        free(data->maps);
    }
    if (data->mlx_ptr)
        free(data->mlx_ptr);
    if (data->wind_ptr)
        free(data->wind_ptr);
    if (data->texture)
        data->texture = NULL;
    free(data);
}

void    free_t_texture(t_texts *texture)
{
    if (texture->floor)
        free(texture->floor);
    if (texture->sky)
        free(texture->sky);
    if (texture->w_east)
        free(texture->w_east);
    if (texture->w_north)
        free(texture->w_north);
    if (texture->w_south)
        free(texture->w_south);
    if (texture->w_west)
        free(texture->w_west);
    free(texture);
}
