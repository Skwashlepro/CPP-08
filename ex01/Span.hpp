#ifndef SPAN_HPP
# define SPAN_HPP

# include <cstdlib>
# include <iostream>
# include <iterator>
# include <vector>
# include <exception>

class Span{
	private:
		unsigned int _size;
		std::vector<int> _vals;
	public:
		Span();
		Span(unsigned int size);
		Span(const Span &other);
		~Span();
		Span &operator=(const Span &other);
		class fullSpan : public std::exception{
			public:
				virtual const char* what() const throw(){
					return "Span is full !";
				}
		};
		class emptySpan : public std::exception{
			public:
				virtual const char* what() const throw(){
					return "Span is empty or has too few values";
				}
		};
		void addNumber(int n);
		template <typename iT>
		void addNumber(iT begin, iT end){
			if (_vals.size() + std::distance(begin, end) > _size)
				throw fullSpan();
			for (; begin != end; ++begin)
				addNumber(*begin);
		};
		unsigned int shortestSpan();
		unsigned int longestSpan();
};

#endif
