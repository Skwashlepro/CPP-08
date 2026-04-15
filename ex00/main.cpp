#include "easyfind.hpp"
#include <vector>
#include <cstdlib>

int main(int ac, char **av){
	if (ac < 2){
		std::cout << "No arguments" << std::endl;
		return (1);
	}

	int n = std::atoi(av[1]);
	std::vector<int> v;

	for (int i = 2; i < ac; i++){
		v.push_back(std::atoi(av[i]));
	}
	easyfind(v, n);
	return (0);
}
