/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cub3d.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassmou <hassmou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 03:18:29 by hassmou           #+#    #+#             */
/*   Updated: 2026/12/26 18:54:27 by hassmou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cub3d.h>

static void	putstruct(t_data *data)
{
	int	i;

	if (!data)
	{
		printf("No struct allowed\n");
		return ;
	}
	if (data->file_content)
	{
		printf("=== FILE_CONTENT ===\n");
		i = 0;
		while (data->file_content[i])
		{
			printf("line n.%d : %s", i, data->file_content[i]);
			i++;
		}
		printf("\n");
	}
	if (data->maps)
	{
		printf("=== MAP ===\n");
		i = 0;
		while (data->maps[i])
		{
			printf("map[%d] : %s\n", i, data->maps[i]);
			i++;
		}
		printf("\n");
	}
	if (data->texture)
	{
		printf("texture: w_north %s\n", data->texture->w_north);
		printf("texture: w_east %s\n", data->texture->w_east);
		printf("texture: w_south %s\n", data->texture->w_south);
		printf("texture: w_west %s\n", data->texture->w_west);
		printf("texture: floor %d,%d,%d\n", data->texture->floor[0],
			data->texture->floor[1], data->texture->floor[2]);
		printf("texture: sky %d,%d,%d\n", data->texture->sky[0],
			data->texture->sky[1], data->texture->sky[2]);
		printf("texture: nbr_elements %d\n", data->texture->nbr_element);
		printf("player: pos(y=%d, x=%d) | v_dir(y=%d, x=%d)\n",
			data->p_pos[0], data->p_pos[1], data->v_dir[0], data->v_dir[1]);
	}
}

int	main(int ac, char **av)
{
	t_data	*data;

	// t_texts	*texture;
	if (ac != 2)
		return (ft_putstr_fd(ERROR_ARGUMENTS, 2), 0);
	// Allouer memoire pour la structure
	data = ft_calloc(1, sizeof(t_data));
	if (!data)
		return (ft_putstr_fd(ERROR_MALLOC, 2), 0);
	data->texture = ft_calloc(1, sizeof(t_texts));
	if (!data->texture)
		return (exit_error(data), ft_putstr_fd(ERROR_MALLOC, 2), 0);
	data = parsing(av, data);
	if (data)
	{
		putstruct(data);
	}
	// texture = ft_calloc(1, sizeof(t_texture));
	// if (!texture)
	// 	return(ft_putstr_fd(ERROR_MALLOC, 1), 1);
	// comparer le nom du fichier en regardant que c'est bien .cun a la fin
	exit_error(data);
	return (1);
}
