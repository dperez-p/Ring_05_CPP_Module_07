/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/04 14:47:58 by dperez-p          #+#    #+#             */
/*   Updated: 2026/07/21 18:01:31 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"

 void dup(int& n)
{
	n *= 2;
} 

int main()
{
		int numbers[] = {1, 2, 3, 4, 5};
		std::size_t sizeNum = sizeof(numbers) / sizeof(numbers[0]);
		std::cout << "Original: ";
		iter(numbers, sizeNum, ft_print<int>);
		std::cout << std::endl;
		iter(numbers, sizeNum, dup);
		std::cout << "Duplicated: ";
		iter(numbers, sizeNum, ft_print<int>);
		std::cout << "\n\n";
		const std::string words[] = {"Hello", "World", "C++", "Templates"};
		std::size_t sizeWords = sizeof(words) / sizeof(words[0]);
		std::cout << "Constant Array of Strings: ";
		iter(words, sizeWords, ft_print<std::string>);
		std::cout << std::endl;
		return 0;
}
