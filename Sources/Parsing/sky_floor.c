/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sky_floor.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassmou <hassmou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 10:16:51 by hassmou           #+#    #+#             */
/*   Updated: 2026/12/11 12:16:48 by hassmou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cub3d.h>

int parse_sky_floor(t_data *data, char *line)
{
	if (ft_strncmp(line, "F", 1) == 0)
	{
		if (!parse_for_rgb(data, line, &data->texture->has_floor,
			data->texture->floor))
        	return (0);
		data->texture->nbr_element ++;
    }
    else if (ft_strncmp(line, "C", 1) == 0)
    {
        if (!parse_for_rgb(data, line, &data->texture->has_sky,
			data->texture->sky))
            return (0);
		data->texture->nbr_element ++;
    }
    return (1);
}

int parse_for_rgb(t_data *data, char *str, int *has_element, int *rgb)
{
    char	**tab_rgb;

    if (*has_element != 0)
        return (exit_error(data), ft_putstr_fd(ERROR_ELEMENT_DUPLICATE, 2), 0);
    str = parse_if_space_or_newline(data, str, 1);
    if (!str)
        return (0);
    if (!check_nbr_commas(data, str))
		return (0);
	tab_rgb = ft_split(str, ',');
	if (!tab_rgb)
		return (exit_error(data), ft_putstr_fd(ERROR_MALLOC, 2), 0);
	if (tab_rgb[0] == NULL || tab_rgb[1] == NULL || tab_rgb[2] == NULL
		|| tab_rgb[3] != NULL)
	{
		free_tab_rgb(tab_rgb);
		return (exit_error(data), ft_putstr_fd(ERROR_NBR_RGB, 2), 0);
	}
	if (!parse_if_nbr_rgb(data, tab_rgb, rgb))
		return (free_tab_rgb(tab_rgb), 0);
	free_tab_rgb(tab_rgb);
	(*has_element) ++;
	return (1);
}

int	parse_if_nbr_rgb(t_data *data, char **tab_rgb, int *rgb)
{
	int	i;

	i = 0;
	while(i < 3)
	{
		if (!is_valid_rgb_str(data, tab_rgb[i]))
			return (0);
		rgb[i] = ft_atoi(tab_rgb[i]);
		if (rgb[i] > 255)
			return (exit_error(data), ft_putstr_fd(ERROR_NBR_RGB, 2), 0);
		i++;
	}
	return (1);
}

int	is_valid_rgb_str(t_data *data, char *str)
{
	int	nbr_digit;
	int	len_str;

	nbr_digit = 0;
	len_str = 0;
	while(str[len_str] == ' ')
		len_str++;
	while(ft_isdigit(str[len_str]))
	{
		nbr_digit ++;
		len_str ++;
	}
	if (nbr_digit > 3 || nbr_digit == 0)
		return (exit_error(data), ft_putstr_fd(ERROR_NBR_RGB, 2), 0);
	while(str[len_str] != '\n' && str[len_str] != '\0')
	{
		if (str[len_str] != ' ')
			return (exit_error(data), ft_putstr_fd(ERROR_SDT_RGB, 2), 0);
		len_str ++;
	}
	return (1);
}

int	check_nbr_commas(t_data *data, char *str)
{
	int x;
	int len_commas;

	x = 0;
    len_commas = 0;
    while (str[x] != '\n' && str[x] != '\0')
    {
        if (str[x] == ',')
            len_commas++;
        x++;
    }
	if (len_commas != 2)
		return (exit_error(data), ft_putstr_fd(ERROR_NBR_COMMAS, 2), 0);
	return (1);
}
