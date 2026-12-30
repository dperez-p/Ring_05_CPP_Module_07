/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/04 12:44:47 by dperez-p          #+#    #+#             */
/*   Updated: 2026/07/21 18:00:01 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <cstddef>
#include <iostream>
#include <string>

template <typename A, typename F>
void	iter(A* array, const std::size_t length, F func)
{
	if (!array)
	{
		return ;
	}
	for (std::size_t i = 0; i < length; i++)
	{
		func(array[i]);
	}
}

template <typename T>
void ft_print(const T& x)
{
	std::cout << x << std::endl;
}
