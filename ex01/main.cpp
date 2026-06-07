/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yassinefahfouhi <yassinefahfouhi@studen    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/07 00:00:00 by yassinefahf       #+#    #+#             */
/*   Updated: 2026/06/07 00:00:00 by yassinefahf      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include "iter.hpp"

template <typename T>
void print(T const &x)
{
	std::cout << x << std::endl;
}

template <typename T>
void increment(T &x)
{
	++x;
}

int main(void)
{
	std::cout << "--- int array ---" << std::endl;
	int ints[] = {1, 2, 3, 4, 5};
	iter(ints, 5, print<int>);

	std::cout << "\n--- after increment ---" << std::endl;
	iter(ints, 5, increment<int>);
	iter(ints, 5, print<int>);

	std::cout << "\n--- float array ---" << std::endl;
	float floats[] = {1.1f, 2.2f, 3.3f};
	iter(floats, 3, print<float>);

	std::cout << "\n--- string array ---" << std::endl;
	std::string strs[] = {"hello", "world", "42"};
	iter(strs, 3, print<std::string>);

	return 0;
}
