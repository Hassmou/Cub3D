/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_car.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassmou <hassmou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 07:53:26 by hassmou           #+#    #+#             */
/*   Updated: 2026/12/10 10:17:48 by hassmou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cub3d.h>

int parse_texture(t_data *data)
{
    size_t  i;
    size_t  j;

    i = 0;
    while (data->file_content[i])
    {
        j = 0;
        while(data->file_content[i][j])
        {
            if (data->file_content[i][j] == '\n'
                || data->file_content[i][j] == ' ')
                j++;
            if (ft_strncmp(&data->file_content[i][j], "NO", 2) == 0)
            {
                if (!parse_north(data, &data->file_content[i][j]))
                    return (0);
                break ;
            }
        }
        i++;
    }
    return (1);
}

int parse_north(t_data *data, char *str)
{
    int x;

    if (data->texture->w_north != NULL)
    {
        exit_error(data);
        return (ft_putstr_fd(ERROR_ELEMENT_DUPLICATE, 2), 0);
    }
    str = parse_if_space_or_newline(data, str);
    if (!str)
        return (0);
    x = 0;
    while (check_space_newline_null(str, x))
        x++;
    if (!check_after_path(data, str, x))
        return (0);
    data->texture->w_north = ft_substr(str, 0, x);
    if (!data->texture->w_north)
        return (exit_error(data), ft_putstr_fd(ERROR_MALLOC, 2), 0);
    return (1);
}

int check_after_path(t_data *data, char *str, int x)
{
    if (x <= 4 || ft_strncmp(&str[x - 4], ".xpm", 4) != 0)
    {
        exit_error(data);
        return (ft_putstr_fd(ERROR_PATH_NAME, 2), 0);
    }
    str += x;
    while (*str != '\n' && *str != '\0')
    {
        if (*str != ' ')
        {
            exit_error(data);
            return (ft_putstr_fd(ERROR_PATH_NAME, 2), 0);
        }
        str++;
    }
    return (1);
}

char *parse_if_space_or_newline(t_data *data, char *str)
{
    str += 2;
    if (*str != ' ' || *str == '\n' || *str == '\0')
    {
        exit_error(data);
        return (ft_putstr_fd(ERROR_ELEMENT_IN_FILE, 2), NULL);
    }
    while (*str == ' ')
        str++;
    if (*str == '\n' || *str == '\0')
    {
        exit_error(data);
        return (ft_putstr_fd(ERROR_NO_PATH, 2), NULL);
    }
    return (str);
}

int    check_space_newline_null(char *str, int i)
{
    if (str[i] != ' ' && str[i] != '\n' && str[i] != '\0')
        return (1);
    return (0);
}