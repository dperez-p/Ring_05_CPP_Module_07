#include <iostream>
#include "Array.hpp"

#define MAX_VAL 750

int	main()
{

	std::cout << "\nCreating two arrays of different sizes... \n" << std::endl;

	// Creating two arrays of different sizes...

	Array <int> a(3);
	Array <int> b(5);

	std::cout << "\nShowing the values of the arrays... \n" << std::endl;
	for (size_t i = 0; i < a.size(); i++) {
		std::cout << "a[" << i << "] = " << a[i] << std::endl;
	}
	for (size_t i = 0; i < b.size(); i++) {
		std::cout << "b[" << i << "] = " << b[i] << std::endl;
	}
	
	// Assigning values to the arrays...

	a[0] = 1;
	a[1] = 1;
	a[2] = 1;

	std::cout << "\nAfter filling a with 1...\n" << std::endl;

	for (size_t i = 0; i < a.size(); i++) {
		std::cout << "a[" << i << "] = " << a[i] << std::endl;
	}
	for (size_t i = 0; i < b.size(); i++) {
		std::cout << "b[" << i << "] = " << b[i] << std::endl;
	}

	std::cout << "\nAfter b = a ..." << std::endl;
	b = a;
	std::cout << "\n";

	for (size_t i = 0; i < a.size(); i++) {
		std::cout << "a[" << i << "] = " << a[i] << std::endl;
	}
	for (size_t i = 0; i < b.size(); i++) {
		std::cout << "b[" << i << "] = " << b[i] << std::endl;
	}

	std::cout << "\nTry to access to empty array ...\n" << std::endl;

	Array<int> c;
	try {
		std::cout << a[a.size() + 1] << std::endl;
	} catch (std::exception &e) {
		std::cerr << e.what() << std::endl;
	}

	return 0;

}