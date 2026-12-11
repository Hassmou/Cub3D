/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_car.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassmou <hassmou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 07:53:26 by hassmou           #+#    #+#             */
/*   Updated: 2026/12/11 12:13:25 by hassmou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cub3d.h>

int parse_texture(t_data *data)
{
    size_t  i;
    size_t  j;

    i = 0;
    data->texture->nbr_element = 0;
    while (data->file_content[i])
    {
        j = 0;
        while(data->file_content[i][j] == ' ')
            j++;
        if (data->file_content[i][j] != '\n' && data->file_content[i][j] != '\0')
        {
            if (!wich_directions_to_parse(data, &data->file_content[i][j]))
                return (0);
            if (!parse_sky_floor(data, &data->file_content[i][j]))
                return (0);
        }
        i++;
    }
    if (data->texture->nbr_element != 6)
    {
        exit_error(data);
        return (ft_putstr_fd(ERROR_NBR_ELEMENT_IN_FILE, 2), 0);
    }
    return (1);
}

int    wich_directions_to_parse(t_data *data, char *line)
{
    if (ft_strncmp(line, "NO", 2) == 0)
    {
        if (!parse_directions(data, line, &data->texture->w_north))
            return (0);
    }
    else if (ft_strncmp(line, "SO", 2) == 0)
    {
        if (!parse_directions(data, line, &data->texture->w_south))
            return (0);
    }
    else if (ft_strncmp(line, "WE", 2) == 0)
    {
        if (!parse_directions(data, line, &data->texture->w_west))
            return (0);
    }
    else if (ft_strncmp(line, "EA", 2) == 0)
    {
        if (!parse_directions(data, line, &data->texture->w_east))
            return (0);
    }
    else if (ft_strncmp(line, "F", 1) == 0 || ft_strncmp(line, "C", 1) == 0)
        return (1);
    else
        return (exit_error(data), ft_putstr_fd(ERROR_OTHERS_CARACTERES, 2), 0);
    return (1);
}

int parse_directions(t_data *data, char *str, char **element)
{
    int x;

    if (*element != NULL)
    {
        exit_error(data);
        return (ft_putstr_fd(ERROR_ELEMENT_DUPLICATE, 2), 0);
    }
    str = parse_if_space_or_newline(data, str, 2);
    if (!str)
        return (0);
    x = 0;
    while (check_space_newline_null(str, x))
        x++;
    if (!check_after_path(data, str, x))
        return (0);
    *element = ft_substr(str, 0, x);
    if (!*element)
        return (exit_error(data), ft_putstr_fd(ERROR_MALLOC, 2), 0);
    data->texture->nbr_element ++;
    return (1);
}
