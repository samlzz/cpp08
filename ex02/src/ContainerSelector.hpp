/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ContainerSelector.hpp                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sliziard <sliziard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 21:00:20 by sliziard          #+#    #+#             */
/*   Updated: 2026/02/15 21:37:22 by sliziard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef __CONTAINER_SELECTOR_HPP__
# define __CONTAINER_SELECTOR_HPP__

# if defined(USE_LIST) || defined(USE_VECTOR)


#  ifdef USE_LIST

#   include <list>
#   pragma message "ContainerSelector: using std::list."

template <typename T>
class ContainerSelector : public std::list<T>
#  else

#   include <vector>
#   pragma message "ContainerSelector: using std::vector."

template <typename T>
class ContainerSelector : public std::vector<T>
#  endif
{
public:
	T		&top(void)			{ return this->back(); }
	const T	&top(void) const	{ return this->back(); }
	
	void	pop(void) 			{ this->pop_back(); }
	void	push(const T &elem)	{ this->push_back(elem); }
};

# else

#  include "MutantStack.hpp"
#  pragma message "ContainerSelector: using MutantStack."

template <typename T>
class ContainerSelector : public MutantStack<T>
{};

# endif

#endif /* __CONTAINER_SELECTOR_HPP__ */