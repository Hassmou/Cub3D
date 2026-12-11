/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_elements_utils.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassmou <hassmou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:37:06 by hassmou           #+#    #+#             */
/*   Updated: 2026/12/11 12:09:06 by hassmou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cub3d.h>

char *parse_if_space_or_newline(t_data *data, char *str, int len_element)
{
    str += len_element;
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
        return (ft_putstr_fd(ERROR_NO_STRING, 2), NULL);
    }
    return (str);
}

int    check_space_newline_null(char *str, int i)
{
    if (str[i] != ' ' && str[i] != '\n' && str[i] != '\0')
        return (1);
    return (0);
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

void	free_tab_rgb(char **tab_rgb)
{
	int	i;

	i = 0;
	while (tab_rgb[i] != NULL)
		free(tab_rgb[i++]);
	free(tab_rgb);
}
