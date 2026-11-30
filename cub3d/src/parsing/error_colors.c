/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error_colors.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: carmegon <carmegon@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 11:44:57 by carmegon          #+#    #+#             */
/*   Updated: 2026/11/20 11:44:58 by carmegon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../cub3d.h"

int	error_colors(t_scene *scene)
{
	if (extract_color_numbers(scene->floor.f, &scene->floor.color) == 1
		|| extract_color_numbers(scene->ceiling.c, &scene->ceiling.color) == 1)
		return (1);
	return (0);
}
