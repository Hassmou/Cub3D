/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   errors.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassmou <hassmou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 03:22:15 by hassmou           #+#    #+#             */
/*   Updated: 2026/12/27 20:25:28 by hassmou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ERRORS_H
# define ERRORS_H

// Cub3D_error function messages//
# define ERROR_MALLOC "Error\n Malloc failed\n"
# define ERROR_ARGUMENTS "Error\n bad arguments\n"
# define ERROR_NAME_FILE "Error\n file not end with .cub\n"
# define ERROR_CANT_OPEN_FILE "Error\n cannot open file\n"

// inside_.cub
# define ERROR_FILE_EMPTY "Error\n file empty\n"
# define ERROR_ELEMENT_DUPLICATE "Error\n duplicate elements in .cub\n"
# define ERROR_SPACING_ELEMENT_IN_FILE "Error\n no space between element and path\n"
# define ERROR_NO_STRING "Error\n no string for element in file\n"
# define ERROR_PATH_NAME "Error\n path name doesnt end with/or nothing before .xpm\n"
# define ERROR_NBR_ELEMENT_IN_FILE "Error\n they are not all elements required\n"
# define ERROR_OTHERS_CARACTERES "Error\n there is extra elements not allowed in file\n"

# define ERROR_NBR_COMMAS "Error\n too many or not enough commas\n"
# define ERROR_NBR_RGB "Error\n number of rgb not allowed\n"
# define ERROR_SDT_RGB "Error\n standart rgb is not\n"

# define ERROR_STRING_AFTER_MAP "Error\n string after map\n"
# define ERROR_NO_MAP "Error\n there is no map\n"
# define ERROR_MAP_VALID "Error\n map not valid\n"
# define ERROR_MAP_CLOSE "Error\n map not close\n"
# define ERROR_NBR_POS "Error\n no or several players in map\n"

#endif