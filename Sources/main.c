/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassmou <hassmou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 03:18:29 by hassmou           #+#    #+#             */
/*   Updated: 2026/12/08 04:57:10 by hassmou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cub3d.h>


int main(int ac, char **av)
{
	t_data	*data;
	t_texts	*texture;
	
	if (ac != 2)
	{
		strerror(ERROR_ARGUMENTS);
		return (1);
	}
    //Allouer memoire pour la structure
	data = ft_calloc(1, sizeof(t_data));
	if (!data)
		return(ft_putstr_fd(ERROR_MALLOC, 2), 0);
	data = parsing(av, data);
	// texture = ft_calloc(1, sizeof(t_texture));
	// if (!texture)
	// 	return(ft_putstr_fd(ERROR_MALLOC, 1), 1);
	
	//comparer le nom du fichier en regardant que c'est bien .cun a la fin
	
}
