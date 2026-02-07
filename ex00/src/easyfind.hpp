/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sliziard <sliziard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 20:12:27 by sliziard          #+#    #+#             */
/*   Updated: 2026/02/07 20:24:58 by sliziard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef __EASYFIND_HPP__
# define __EASYFIND_HPP__

# include <algorithm>
# include <iostream>
# include <stdint.h>
# include <string>

// ============================================================================
// easyFind Function
// ===========================================================================

template<typename Container>
typename Container::const_iterator	easyfind(const Container &container, int32_t toFind)
{
	return std::find(container.begin(), container.end(), toFind);
}

// ============================================================================
// Tests Functions
// ===========================================================================

template <typename Container>
void testEasyFind(
	const Container &container,
	int32_t value,
	const std::string &containerName
)
{
	typename Container::const_iterator it = easyfind(container, value);

	std::cout << "[" << containerName << "] ";

	if (it != container.end())
		std::cout << "Found value " << value << std::endl;
	else
		std::cout << "Value " << value << " not found" << std::endl;
}

template <typename Container>
void fillContainer(Container &container, int32_t start, int32_t end)
{
	for (int32_t value = start; value < end; ++value)
		container.push_back(value);
}

template <typename Container, typename InputIterator>
void fillContainer(
	Container &container,
	InputIterator first,
	InputIterator last
)
{
	for (; first != last; ++first)
		container.push_back(*first);
}

#endif /* __EASYFIND_HPP__ */
