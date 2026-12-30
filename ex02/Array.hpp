/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 17:17:22 by dperez-p          #+#    #+#             */
/*   Updated: 2026/07/07 11:50:00 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <exception>
#include <iostream>
#include <cstdlib>
#include <ctime>

//Class template
template <typename T>
class Array
{
private:
	T* _elements;
	unsigned int	_size;
public:
//Cannonical form
	Array();
	Array(unsigned int n);
	Array(const Array& other);
	Array& operator=(const Array& other);
	~Array();

	T& operator[](unsigned int index);
	const T& operator[](unsigned int index) const;

	unsigned int size() const;

	class OutOfBoundsException : public std::exception
	{
		public:
			virtual const char* what() const throw()
			{
				return "Error: Index out of bounds";
			}
	};
};

#include "Array.tpp"
