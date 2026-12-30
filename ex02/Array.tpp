/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 17:17:29 by dperez-p          #+#    #+#             */
/*   Updated: 2026/07/07 11:48:25 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"

//Default constructor
template <typename T>
Array<T>::Array() : _elements(NULL), _size(0) {}


//Constructor with N size
template <typename T>
Array<T>::Array(unsigned int n) : _size(n)
{
	if (n > 0)
		_elements = new T[n]();
	else
		_elements = NULL;
}

// Deep Copy constructor
template <typename T>
Array<T>::Array(const Array& other) : _size(other._size)
{
	if (_size > 0)
	{
		_elements = new T[_size];
		for (unsigned int i = 0; i < _size; i++)
		{
			_elements[i] = other._elements[i];
		}
	}
	else
		_elements = NULL;
}

//Asignment operator
template <typename T>
Array<T>& Array<T>::operator=(const Array& other)
{
	if (this != &other)
	{
		if (_elements != NULL)
		{
			delete[] _elements;
		}
		_size = other._size;
		if (_size > 0)
		{
			_elements = new T[_size];
			for (unsigned int i = 0; i < _size; i++)
			{
				_elements[i] = other._elements[i];
			}
		}
		else
		{
			_elements = NULL;
		}
	}
	return *this;
}

//[] operator
template <typename T>
T& Array<T>::operator[](unsigned int index)
{
	if (index >= _size || _elements == NULL)
	{
		throw OutOfBoundsException();
	}
	return _elements[index];
}

//const [] operator
template <typename T>
const T& Array<T>::operator[](unsigned int index) const
{
	if (index >= _size || _elements == NULL)
	{
		throw OutOfBoundsException();
	}
	return _elements[index];
}

//Destructor
template <typename T>
Array<T>::~Array()
{
	if (_elements != NULL)
	{
		delete[] _elements;
	}
}

// Function size
template <typename T>
unsigned int Array<T>::size() const
{
	return _size;
}
