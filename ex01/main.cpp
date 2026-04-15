#include "Span.hpp"

int main (int ac, char **av){
	std::vector<int> nums;
	if (ac < 2)
		 return (std::cout << "No arguments" << std::endl, 1);

	for (int i = 1; i < ac; i++){
		nums.push_back(atoi(av[i]));
	}
	try {
		Span testrange(5);

		testrange.addNumber(nums.begin(), nums.end());
		std::cout << "shortest Span : " << testrange.shortestSpan() << std::endl;
		std::cout << "longest Span : " << testrange.longestSpan() << std::endl;
	}
	catch(std::exception &e){
		std::cout << e.what() << std::endl;
	}
	try {
		Span testrange(10);
		for (size_t i = 0; i < nums.size(); i++)
			testrange.addNumber(nums[i]);
		std::cout << "shortest Span : " << testrange.shortestSpan() << std::endl;
		std::cout << "longest Span : " << testrange.longestSpan() << std::endl;
	}
	catch(std::exception &e){
		std::cout << e.what() << std::endl;
	}
	return (0);
}
