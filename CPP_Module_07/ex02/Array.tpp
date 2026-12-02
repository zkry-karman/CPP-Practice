/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zkarman <zkarman@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:08:45 by zkarman           #+#    #+#             */
/*   Updated: 2026/12/02 18:20:06 by zkarman          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

template <typename T>
Array<T>::Array() : elements(NULL), size(0) {}

template <typename T>
Array<T>::Array(unsigned int n) : elements(n > 0 ? new T[n]() : NULL), size(n) {}

template <typename T>
Array<T>::~Array() {
    delete[] elements;
}

template <typename T>
unsigned int Array<T>::size() const {
    return (size);
}