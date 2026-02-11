/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sliziard <sliziard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 20:44:52 by sliziard          #+#    #+#             */
/*   Updated: 2026/02/11 21:25:59 by sliziard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef __SPAN_HPP__
# define __SPAN_HPP__

# include <iterator>
# include <stdint.h>

# include <vector>

class Span {

private:
	uint32_t				_capacity;
	std::vector<int32_t>	_data;

public:

	// ========================================================================
	// Construction / Destruction
	// ========================================================================
	Span();
	Span(uint32_t n);
	Span(const Span &other);
	~Span();

	// ========================================================================
	// Operator
	// ========================================================================
	Span& operator=(const Span &other);

	// ========================================================================
	// Methods
	// ========================================================================

	void	addNumber(int32_t nb);

	template<typename InputIterator>
	void	addRange(InputIterator begin, InputIterator end)
	{
		size_t	rangeSize = static_cast<size_t>(std::distance(begin, end));

		if (_data.size() + rangeSize > _capacity)
			throw FullException();
		_data.insert(_data.end(), begin, end);
	}

	int32_t	shortestSpan(void) const;
	int32_t	longestSpan(void) const;

	// ========================================================================
	// Exceptions
	// ========================================================================
	class FullException : public std::exception {
	public:
		virtual const char* what() const throw();
	};

	class NoSpanException : public std::exception {
	public:
		virtual const char* what() const throw();
	};
};


#endif /* __SPAN_HPP__ */
