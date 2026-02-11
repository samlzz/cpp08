/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sliziard <sliziard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 20:44:54 by sliziard          #+#    #+#             */
/*   Updated: 2026/02/11 21:43:42 by sliziard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

#include <algorithm>
#include <cstddef>
#include <stdint.h>
#include <limits>
#include <vector>

// ============================================================================
// Construction / Destruction
// ============================================================================

Span::Span(): _capacity(0), _data()
{}

Span::Span(uint32_t n): _capacity(n), _data()
{
	_data.reserve(n);
}

Span::Span(const Span &other)
	: _capacity(other._capacity)
	, _data(other._data)
{}

Span::~Span()
{}

// ============================================================================
// Operators
// ============================================================================

Span& Span::operator=(const Span &other)
{
	if (this != &other)
	{
		_capacity = other._capacity;
		_data = other._data;
	}
	return *this;
}

// ============================================================================
// Methods
// ============================================================================

void	Span::addNumber(int32_t nb)
{
	if (_data.size() >= static_cast<size_t>(_capacity))
		throw FullException();
	_data.push_back(nb);
}

int32_t	Span::shortestSpan(void) const
{
	if (_data.size() < 2)
		throw NoSpanException();

	std::vector<int32_t>	sorted(_data);
	int32_t					minSpan = std::numeric_limits<int32_t>::max();

	std::sort(sorted.begin(), sorted.end());
	for (size_t i = 1; i < sorted.size(); ++i)
	{
		int32_t span = sorted[i] - sorted[i - 1];
		if (span < minSpan)
			minSpan = span;
	}
	return minSpan;
}

int32_t	Span::longestSpan(void) const
{
	if (_data.size() < 2)
		throw NoSpanException();

	int32_t	min = *std::min_element(_data.begin(), _data.end());
	int32_t	max = *std::max_element(_data.begin(), _data.end());

	return max - min;
}

// ========================================================================
// Exceptions
// ========================================================================

const char	*Span::FullException::what() const throw()
{
	return "Span is full: cannot add more numbers";
}

const char	*Span::NoSpanException::what() const throw()
{
	return "No span can be found: need at least 2 numbers";
}