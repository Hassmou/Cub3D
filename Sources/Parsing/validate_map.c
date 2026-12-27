/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_map.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassmou <hassmou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 19:50:38 by hassmou           #+#    #+#             */
/*   Updated: 2026/12/27 21:34:20 by hassmou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cub3d.h>

int	validate_map(t_data *data)
{
	size_t	x;
	size_t	y;

	y = 0;
	while (data->maps[y])
	{
		x = 0;
		while (data->maps[y][x])
		{
			if (!is_valid_car(data->maps[y][x]))
			{
				exit_error(data);
				return (ft_putstr_fd(ERROR_MAP_VALID, 2), 0);
			}
			if (!has_neighbor(data, y, x))
				return (0);
			x++;
		}
		y++;
	}
	if (data->texture->nbr_pos != 1)
		return (exit_error(data), ft_putstr_fd(ERROR_NBR_POS, 2), 0);
	return (1);
}

int	has_neighbor(t_data *data, size_t y, size_t x)
{
	size_t	len_line_top;
	size_t	len_line_bot;

	if (data->maps[y][x] == '0' || is_direction(data, data->maps[y][x]))
	{
		if (y == 0 || x == 0 || !data->maps[y + 1] || !data->maps[y][x + 1])
			return (exit_error(data), ft_putstr_fd(ERROR_MAP_CLOSE, 2), 0);
		len_line_top = ft_strlen(data->maps[y - 1]);
		len_line_bot = ft_strlen(data->maps[y + 1]);
		if ((x >= len_line_bot || data->maps[y + 1][x] == ' ')
			|| (x >= len_line_top || data->maps[y - 1][x] == ' ')
			|| data->maps[y][x + 1] == ' '
			|| data->maps[y][x - 1] == ' ')
			return (exit_error(data), ft_putstr_fd(ERROR_MAP_CLOSE, 2), 0);
	}
	if (is_direction(data, data->maps[y][x]))
	{
		data->texture->nbr_pos++;
		data->p_pos[0] = y;
		data->p_pos[1] = x;
	}
	return (1);
}

int	is_direction(t_data *data, char car)
{
	if (car == 'E')
		data->v_dir[1] = 1;
	else if (car == 'W')
		data->v_dir[1] = -1;
	else if (car == 'N')
		data->v_dir[0] = -1;
	else if (car == 'S')
		data->v_dir[0] = 1;
	else
		return (0);
	return (1);
}

int	is_valid_car(char car)
{
	if (car != ' ' && car != 'N' && car != 'S' && car != 'E' && car != 'W'
		&& car != '0' && car != '1')
		return (0);
	return (1);
}
