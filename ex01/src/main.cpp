/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sliziard <sliziard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 21:19:35 by sliziard          #+#    #+#             */
/*   Updated: 2026/02/14 20:24:00 by sliziard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

#include <stdint.h>
#include <iostream>
#include <vector>

#ifndef RANGE_TEST_SIZE
# define RANGE_TEST_SIZE	1000
#endif

#define RESET	"\033[0;39m"
#define RED		"\033[0;91m"
#define GREEN	"\033[0;92m"

#define EXCEPTION_TEST(code) \
	try { \
		{ code }\
		std::cout << RED "KO no exception caught." RESET << std::endl;\
	} \
	catch (const std::exception &e) \
	{ std::cout << GREEN "OK exception caught: " RESET << e.what() << std::endl; }


static inline void	title(const std::string &s)
{
	std::cout << "\n========== " << s << " ==========\n";
}

static inline void	printSpans(const Span &s, const std::string &name = "")
{
	std::string	prefix(name);
	int32_t		shortest = s.shortestSpan();
	int32_t		longest = s.longestSpan();

	if (!prefix.empty())
		prefix += ' ';

	std::cout << prefix << "Shortest span: " << shortest << '\n';
	std::cout << prefix << "Longest span:  " << longest << std::endl;
}

int	main()
{
	// --------------------------------------------------
	// Subject test
	// --------------------------------------------------
	title("Subject test of exemple");

	Span sp(5);

	sp.addNumber(6);
	sp.addNumber(3);
	sp.addNumber(17);
	sp.addNumber(9);
	sp.addNumber(11);

	printSpans(sp);

	EXCEPTION_TEST(sp.addNumber(42);)

	// --------------------------------------------------
	// Range test
	// --------------------------------------------------
	title("Range test");

	Span rangeSpan(RANGE_TEST_SIZE);

	std::vector<int32_t> values;
	values.reserve(RANGE_TEST_SIZE);
	for (int32_t i = 0; i < RANGE_TEST_SIZE; ++i)
		values.push_back(i);

	rangeSpan.addRange(values.begin(), values.end());
	printSpans(rangeSpan);

	EXCEPTION_TEST(rangeSpan.addRange(values.begin(), values.end());)
	
	// --------------------------------------------------
	// Not enough numbers test
	// --------------------------------------------------
	title("Not enough numbers");

	Span notEnough(3);
	notEnough.addNumber(1);

	EXCEPTION_TEST(printSpans(notEnough);)

	// --------------------------------------------------
	// Copy / assign test
	// --------------------------------------------------
	title("Copy / assign");

	Span original(3);
	original.addNumber(1);
	original.addNumber(10);
	original.addNumber(20);

	Span copy(original);
	Span assigned(1);
	assigned = original;

	printSpans(copy, "Copy");
	printSpans(assigned, "Assigned");

	return 0;
}
