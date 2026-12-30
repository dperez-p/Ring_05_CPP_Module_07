/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whatever.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/04 11:59:58 by dperez-p          #+#    #+#             */
/*   Updated: 2026/07/04 12:17:40 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

//Swap Template
template <typename T>
//Swap variables
void	swap(T &a, T &b)
{
	T tmp = a;
	a = b;
	b = tmp;
}

//Template MIN
template <typename T>
//Return the min, if equal, return the second
const T& min(const T &a, const T &b)
{
	return (a < b ? a : b);
}

//Template MAX
// Return the max, if equal, return the second
template <typename T>
const	T&	max(const T &a, const T &b)
{
	return (a > b ? a : b);
}
