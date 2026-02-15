/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sliziard <sliziard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 20:28:47 by sliziard          #+#    #+#             */
/*   Updated: 2026/02/15 21:23:21 by sliziard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <vector>
#include <stdint.h>

#include "ContainerSelector.hpp"
#include "MutantStack.hpp"

static inline void	title(const std::string &s)
{
	std::cout << "\n========== " << s << " ==========\n";
}

int	main()
{
	// --------------------------------------------------
	// Basic stack behaviour
	// --------------------------------------------------
	title("Basic stack behavior");

	ContainerSelector<int32_t> mstack;

	mstack.push(5);
	mstack.push(17);

	std::cout << "Top: " << mstack.top() << std::endl;
	mstack.pop();
	std::cout << "Size after pop: " << mstack.size() << std::endl;

	mstack.push(3);
	mstack.push(5);
	mstack.push(737);
	mstack.push(0);

	// --------------------------------------------------
	// Iteration test
	// --------------------------------------------------
	title("Iteration test");

	printIter(mstack);

	// --------------------------------------------------
	// Const iteration
	// --------------------------------------------------
	title("Const iteration");

	const ContainerSelector<int32_t> constStack(mstack);
	printIter(constStack);

	// --------------------------------------------------
	// Copy / assign
	// --------------------------------------------------
	title("Copy / assign");

	ContainerSelector<int32_t> copy(mstack);
	ContainerSelector<int32_t> assigned;
	assigned = mstack;

	printIter(copy, "Copy");

	printIter(assigned, "Assigned");

	// --------------------------------------------------
	// Custom container test
	// --------------------------------------------------
	title("Custom container test");

	MutantStack<int32_t, std::vector<int32_t> > vectorStack;

	vectorStack.push(10);
	vectorStack.push(20);
	vectorStack.push(30);

	printIter(vectorStack);

	return 0;
}

