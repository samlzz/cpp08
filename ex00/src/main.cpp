/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sliziard <sliziard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 20:25:30 by sliziard          #+#    #+#             */
/*   Updated: 2026/02/07 20:32:37 by sliziard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <vector>
#include <list>
#include <deque>

#include "easyfind.hpp"

static inline void	title(const std::string &s)
{
	std::cout << "\n========== " << s << " ==========\n";
}

int main()
{
	// --------------------------------------------------
	// Containers init
	// --------------------------------------------------
	std::vector<int32_t>	vec;
	std::list<int32_t>		lst;
	std::deque<int32_t>		deq;

	// --------------------------------------------------
	// Test with ranges
	// --------------------------------------------------
	title("Tests with ranges");

	fillContainer(vec, 0, 10);
	fillContainer(lst, 10, 20);
	fillContainer(deq, -5, 5);

	/* 0..9 */
	testEasyFind(vec, 5,  "std::vector");
	testEasyFind(vec, 42, "std::vector");
	vec.clear();

	/* 10..19 */
	testEasyFind(lst, 15, "std::list");
	testEasyFind(lst, 3,  "std::list");
	lst.clear();

	/* -5..4 */
	testEasyFind(deq, -3, "std::deque");
	testEasyFind(deq, 7,  "std::deque");
	deq.clear();

	// --------------------------------------------------
	// Test with distant values
	// --------------------------------------------------
	title("Tests with distant values");

	int32_t			sparseValues[] = { 42, -100, 7, 9999, 0 };
	const size_t	sparseSize = sizeof(sparseValues) / sizeof(int32_t);

	fillContainer(vec, sparseValues, sparseValues + sparseSize);
	fillContainer(lst, sparseValues, sparseValues + sparseSize);
	fillContainer(deq, sparseValues, sparseValues + sparseSize);

	testEasyFind(vec, 9999, "std::vector (sparse)");
	testEasyFind(vec, 1,    "std::vector (sparse)");

	testEasyFind(lst, -100, "std::list (sparse)");
	testEasyFind(lst, 50,   "std::list (sparse)");

	testEasyFind(deq, 42,   "std::deque (sparse)");
	testEasyFind(deq, -1,   "std::deque (sparse)");

	title("End of tests");
	return 0;
}

