/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_map.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassmou <hassmou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 15:32:38 by hassmou           #+#    #+#             */
/*   Updated: 2026/12/27 21:04:19 by hassmou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cub3d.h>

int	parse_map(t_data *data, size_t *i)
{
	while (data->file_content[*i])
	{
		if (is_empty_line(data->file_content[*i]) == 0)
			break ;
		(*i)++;
	}
	if (!alloc_data_map(data, &data->file_content[*i]))
		return (0);
	if (!ft_fill(data, i))
		return (0);
	if (!validate_map(data))
		return (0);
	return (1);
}

int	ft_fill(t_data *data, size_t *i)
{
	size_t	j;

	j = 0;
	while (data->file_content[*i] && is_empty_line(data->file_content[*i]) == 0)
	{
		data->maps[j] = ft_strtrim(data->file_content[*i], "\n");
		if (!data->maps[j])
			return (exit_error(data), ft_putstr_fd(ERROR_MALLOC, 2), 0);
		j++;
		(*i)++;
	}
	data->maps[j] = NULL;
	return (1);
}

int	alloc_data_map(t_data *data, char **content)
{
	size_t	i;
	size_t	count_lines;

	count_lines = 0;
	i = 0;
	while (content[i])
	{
		if (is_empty_line(content[i]) == 0)
			count_lines++;
		else
			break ;
		i++;
	}
	if (count_lines == 0)
		return (exit_error(data), ft_putstr_fd(ERROR_NO_MAP, 2), 0);
	if (!check_string_after_map(&content[i]))
		return (exit_error(data), 0);
	data->maps = ft_calloc(count_lines + 1, sizeof(char *));
	if (!data->maps)
		return (exit_error(data), ft_putstr_fd(ERROR_MALLOC, 2), 0);
	return (1);
}

int	check_string_after_map(char **content)
{
	size_t	i;

	i = 0;
	while (content[i])
	{
		if (is_empty_line(content[i]) == 0)
			return (ft_putstr_fd(ERROR_STRING_AFTER_MAP, 2), 0);
		i++;
	}
	return (1);
}

int	is_empty_line(char *str)
{
	size_t	j;

	j = 0;
	while (str[j] && str[j] == ' ')
		j++;
	if (check_space_newline_null(str, j) == 1)
		return (0);
	return (1);
}
// is_empty_line a ajouter dans la libft
// avec : if (str[i] && str[i] != ' ' && str[i] != '\n' && str[i] != '\0')
// return (0);
