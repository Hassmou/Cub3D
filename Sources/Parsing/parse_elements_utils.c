/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_elements_utils.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassmou <hassmou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:37:06 by hassmou           #+#    #+#             */
/*   Updated: 2026/12/10 11:25:00 by hassmou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cub3d.h>

int    check_space_newline_null(char *str, int i)
{
    if (str[i] != ' ' && str[i] != '\n' && str[i] != '\0')
        return (1);
    return (0);
}

char *parse_if_space_or_newline(t_data *data, char *str)
{
    str += 2;
    if (*str != ' ' || *str == '\n' || *str == '\0')
    {
        exit_error(data);
        return (ft_putstr_fd(ERROR_SPACING_ELEMENT_IN_FILE, 2), NULL);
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
