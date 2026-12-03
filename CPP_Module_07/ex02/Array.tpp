/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: karmanz <karmanz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:08:45 by zkarman           #+#    #+#             */
/*   Updated: 2026/12/03 15:29:44 by karmanz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

template <typename T>
Array<T>::Array() : _elements(NULL), _size(0) {}

template <typename T>
Array<T>::Array(unsigned int n) : _elements(n > 0 ? new T[n]() : NULL), _size(n) {}

template <typename T>
Array<T>::Array(const Array<T> &copy) : _elements(NULL), _size(0) {
    *this = copy;
}

template <typename T>
Array<T> &Array<T>::operator=(const Array<T> &src) {
    if (this != &src) {
        delete[] _elements;
        _elements = NULL;
        _size = src._size;
        if (_size > 0) {
            _elements = new T[_size]();
            for (unsigned int i = 0; i < _size; ++i) {
                _elements[i] = src._elements[i];
            }
        }
    }
    return (*this);
}

template <typename T>
T &Array<T>::operator[](unsigned int index) {
    if (index >= _size)
        throw std::out_of_range("Array index out of bounds");
    return (_elements[index]);
}

template <typename T>
const T &Array<T>::operator[](unsigned int index) const {
    if (index >= _size)
        throw std::out_of_range("Array index out of bounds");
    return (_elements[index]);
}

template <typename T>
Array<T>::~Array() {
    delete[] _elements;
}

template <typename T>
unsigned int Array<T>::size() const {
    return (_size);
}