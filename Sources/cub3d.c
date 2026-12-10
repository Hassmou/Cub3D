/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cub3d.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassmou <hassmou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 03:18:29 by hassmou           #+#    #+#             */
/*   Updated: 2026/12/10 11:29:21 by hassmou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cub3d.h>

static void	putstruct(t_data *data)
{
	int	i;

	i = 0;
	if (data)
	{
		if (data->file_content)
		{
			while (data->file_content[i])
			{
				printf("line n.%d : %s", i, data->file_content[i]);
				i++;
			}
		}
	}
	else
		printf("No struct allowed");
}

int main(int ac, char **av)
{
	t_data	*data;
	// t_texts	*texture;
	
	if (ac != 2)
		return (ft_putstr_fd(ERROR_ARGUMENTS, 2), 0);
    //Allouer memoire pour la structure
	data = ft_calloc(1, sizeof(t_data));
	if (!data)
		return(ft_putstr_fd(ERROR_MALLOC, 2), 0);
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
	
	//comparer le nom du fichier en regardant que c'est bien .cun a la fin
	exit_error(data);
	return (1);
}
