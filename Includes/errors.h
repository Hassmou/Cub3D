/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   errors.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hassmou <hassmou@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 03:22:15 by hassmou           #+#    #+#             */
/*   Updated: 2026/12/11 12:21:49 by hassmou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# ifndef ERRORS_H
# define ERRORS_H

// Cub3D_error function messages//
# define ERROR_MALLOC "error: Malloc failed\n"
# define ERROR_ARGUMENTS "error: bad arguments\n" 
# define ERROR_NAME_FILE "error: file not end with .cub\n"
# define ERROR_CANT_OPEN_FILE "error: cannot open file\n"

//inside_.cub
# define ERROR_FILE_EMPTY "error: file empty\n"
# define ERROR_ELEMENT_DUPLICATE "error: duplicate elements in .cub\n"
# define ERROR_SPACING_ELEMENT_IN_FILE "error: no space between element and path\n"
# define ERROR_NO_STRING "error: no string for element in file\n"
# define ERROR_PATH_NAME "error: path name doesnt end with/or nothing before .xpm\n"
# define ERROR_NBR_ELEMENT_IN_FILE "error: they are not all elements required\n"
# define ERROR_OTHERS_CARACTERES "error: there is extra elements not allowed in file\n"

# define ERROR_NBR_COMMAS "error: too many or not enough commas\n"
# define ERROR_NBR_RGB "error: number of rgb not allowed\n"
# define ERROR_SDT_RGB "error: standart rgb is not\n"
#endif