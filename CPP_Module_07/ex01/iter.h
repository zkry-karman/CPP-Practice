/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zkarman <zkarman@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:35:40 by zkarman           #+#    #+#             */
/*   Updated: 2026/12/02 17:57:39 by zkarman          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ITER_H
# define ITER_H
#include <iostream>

template <class T>
void iter(T *array, const size_t len, void (*f)(T &)) {
    if (!array || !f)
        return ;
    for (size_t i = 0; i < len; ++i) {
        f(array[i]);
    }
}

template <class T>
void    iter(const T *array, const size_t len, void(*f)(const T &)) {
    if (!array || !f)
        return ;
    for (size_t i = 0; i < len; ++i) {
        f(array[i]);
    }
}
#endif