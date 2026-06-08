/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yafahfou <yafahfou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/08 11:44:51 by yafahfou          #+#    #+#             */
/*   Updated: 2026/06/08 15:21:50 by yafahfou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"

template <typename T>
Array<T>::Array(): _arr(NULL), _size(0) {}

template <typename T>
Array<T>::Array(unsigned int n)
{
    this->_arr = new T[n];
    this->_size = n;
}
template<typename T>
unsigned int Array<T>::size() const
{
    return (this->_size);
}

template<typename T>
Array<T>::Array(const Array &other)
{
    this->_arr = new T[other._size];
    for (unsigned int i = 0; i < other._size; ++i)
    {
        this->_arr[i] = other._arr[i];
    }
    this->_size = other._size; 
}

template <typename T>
Array<T>::~Array()
{
    if (this->_arr)
        delete [] this->_arr;
}

template<typename T>
Array<T> &Array<T>::operator=(const Array<T> &other)
{
    if (this == &other)
        return (*this);
    if (this->_arr)
        delete[] this->_arr;
    this->_arr = new T[other._size];
    for (unsigned int i = 0; i < other._size; ++i)
    {
        this->_arr[i] = other._arr[i];
    }
    this->_size = other._size;
    return (*this);
}

template<typename T>
T &Array<T>::operator[](int i) const
{
    if (i < 0 || static_cast<unsigned int>(i) >= this->_size)
        throw OutOfBoundsException();
    return (this->_arr[i]);
}

template<typename T>
const char *Array<T>::OutOfBoundsException::what() const throw()
{
    return ("index out of bounds");
}