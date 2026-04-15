#include "Span.hpp"
#include <algorithm>

Span::Span() : _size(0){};

Span::Span(unsigned int size) : _size(size){};

Span::Span(const Span& other) : _size(other._size), _vals(other._vals){}

Span::~Span(){};

Span& Span::operator=(const Span &other){
	if (this == &other)
		return *this;
	this->_size = other._size;
	this->_vals = other._vals;
	return *this;
};

void Span::addNumber(int n){
	if (_vals.size() >= _size)
		throw fullSpan();
	_vals.push_back(n);
};

unsigned int Span::shortestSpan(){
	if (_vals.size() < 2)
		throw emptySpan();
	std::vector<int> sorted = _vals;
	std::sort(sorted.begin(), sorted.end());
	int minSpan = (sorted[1] - sorted[0]);
	for (size_t i = 0; i < (sorted.size() - 1); i++){
		int span = (sorted[i + 1] - sorted[i]);
		if (span < minSpan)
			minSpan = span;
	}
	return static_cast<unsigned int>(minSpan);
}

unsigned int Span::longestSpan(){
	if (_vals.size() < 2)
		throw emptySpan();
	int min = *std::min_element(_vals.begin(), _vals.end());
	int max = *std::max_element(_vals.begin(), _vals.end());
	return static_cast<unsigned int> (max - min);
}
