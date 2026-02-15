/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sliziard <sliziard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 20:51:24 by sliziard          #+#    #+#             */
/*   Updated: 2026/02/15 21:36:27 by sliziard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef __MUTANT_STACK_HPP__
# define __MUTANT_STACK_HPP__

# include <cstddef>
# include <deque>
# include <iostream>
# include <stack>
# include <string>

template <typename T, typename Sequence = std::deque<T> >
class MutantStack: public std::stack<T, Sequence> {

public:
	// ========================================================================
	// Construction / Destruction
	// ========================================================================
	MutantStack() {}
	MutantStack(const MutantStack& other) : std::stack<T, Sequence>(other) {}
	~MutantStack() {}

	// ========================================================================
	// Operator
	// ========================================================================
	MutantStack& operator=(const MutantStack& other)
	{
		std::stack<T, Sequence>::operator=(other);
		return *this;
	}

	// ========================================================================
	// Iterators types
	// ========================================================================
	typedef typename Sequence::iterator			iterator;
	typedef typename Sequence::const_iterator	const_iterator;
	typedef typename Sequence::reverse_iterator	reverse_iterator;

	// ? Exactly the same:
	// typedef typename std::stack<T, Sequence>::container_type::iterator			iterator;
	// typedef typename std::stack<T, Sequence>::container_type::const_iterator	const_iterator;

	// ========================================================================
	// Iterators accessor
	// ========================================================================
	iterator			begin()			{ return this->c.begin(); }
	iterator			end()			{ return this->c.end(); }

	const_iterator		begin() const	{ return this->c.begin(); }
	const_iterator		end() const		{ return this->c.end(); }

	reverse_iterator	rbegin() const	{ return this->c.rbegin(); }
	reverse_iterator	rend() const	{ return this->c.rend(); }

};

// ========================================================================
// Print helper
// ========================================================================

template <typename T>
static void	printIter(const T &iter, const std::string &name = "")
{
	std::string prefix(name);
	if (!prefix.empty())
		prefix += ' ';

	size_t i = 0;
	for (typename T::const_iterator it = iter.begin();
		it != iter.end();
		++it)
	{
		std::cout << prefix << "[" << i << "]: " << *it << std::endl;
		++i;
	}
}


#endif /* __MUTANT_STACK_HPP__ */
