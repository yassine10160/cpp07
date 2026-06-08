/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yafahfou <yafahfou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/07 17:45:16 by yassinefahf       #+#    #+#             */
/*   Updated: 2026/06/08 14:37:21 by yafahfou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <iostream>

template <typename T>
class Array
{
	private:
		T *_arr;
		unsigned int  _size;
	public:
		Array();
		~Array();
		Array(unsigned int n);
		Array(const Array &other);
		Array<T> &operator=(const Array<T> &other);
		T& operator[](int i) const;
		unsigned int size() const;
		
		class OutOfBoundsException : public std::exception
		{
			public:
				virtual const char *what() const throw();
		};
		
};

#endif