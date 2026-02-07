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
# include <stdint.h>

// ============================================================================
// easyFind Function
// ===========================================================================

template<typename Container>
typename Container::const_iterator	easyfind(const Container &container, int32_t toFind)
{
	return std::find(container.begin(), container.end(), toFind);
}

#endif /* __EASYFIND_HPP__ */
