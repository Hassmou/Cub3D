/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassmou <hassmou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 03:49:45 by hassmou           #+#    #+#             */
/*   Updated: 2026/12/10 11:27:08 by hassmou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cub3d.h>

t_data    *parsing(char **argv, t_data *data)
{
    size_t  len;
    
    len = ft_strlen(argv[1]);
    if (len <= 4 || ft_strncmp(&argv[1][len - 4], ".cub", 4))
    {
        exit_error( data);
        return (ft_putstr_fd(ERROR_NAME_FILE, 2), NULL);
    }
    data = node_init(data, argv[1]);
    if (!data)
        return (exit_error(data), NULL);
    if (!parse_texture(data))
        return (NULL);
    return (data);
}

size_t  lines_read(char *file_name)
{
    size_t  len_lines;
    char    *str;
    int     fd;

    fd = open(file_name, O_RDONLY);
    if(fd == -1)
        return (ft_putstr_fd(ERROR_CANT_OPEN_FILE, 2), 0);
    len_lines = 0;
    while(1)
    {
        str = get_next_line(fd);
        if (!str)
            break;
        free(str);
        len_lines++;
    }
    close(fd);
    if (len_lines == 0)
        return (ft_putstr_fd(ERROR_FILE_EMPTY, 2), 0);
    return (len_lines);
}

int    lines_share(t_data *data, char *file_name)
{
    size_t  i;
    char    *str;
    int     fd;

    fd = open(file_name, O_RDONLY);
    if(fd == -1)
        return (ft_putstr_fd(ERROR_CANT_OPEN_FILE, 2), 1);
    i = 0;
    while(1)
    {
        str = get_next_line(fd);
        if (!str)
        {
            data->file_content[i] = NULL;
            break;
        }
        data->file_content[i] = str;
        i++;
    }
    close(fd);
    return (0);
}

t_data  *node_init(t_data *data, char *file_name)
{
    size_t  count_lines;

    count_lines = lines_read(file_name);
    if (count_lines == 0)
        return (exit_error(data), NULL);
    data->file_content = ft_calloc(count_lines + 1, sizeof(char *));
    if (!data->file_content)
        return (ft_putstr_fd(ERROR_MALLOC, 2), exit_error(data), NULL);
    if (lines_share(data, file_name) == 1)
        return (exit_error(data), NULL);
    return (data);
}
