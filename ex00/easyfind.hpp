#ifndef EASYFIND_HPP
# define EASYFIND_HPP

# include <iostream>

template <typename T>
void easyfind(T c, int n){
	try {
		size_t i = 0;
		for (; n != c.at(i); i++){};
		if (n == c.at(i)){
			std::cout << "Found " << n << " at index " << i << std::endl;
			return;
		}
	}
	catch(...) {
		std::cout << "No occurences of " << n << " found" << std::endl;
	}

}

#endif
