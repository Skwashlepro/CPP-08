#ifndef MUTANTSTACK_HPP
# define MUTANTSTACK_HPP

# include <deque>
# include <stack>

template <class T, class Container = std::deque<T> >
class MutantStack : public std::stack<T>{
	public:
		typedef typename std::stack<T>::container_type::iterator iterator;

		iterator begin(){
			return this->c.begin();
		}

		iterator end(){
			return this->c.end();
		}
};

#endif
