/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whatever.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zkarman <zkarman@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:11:01 by zkarman           #+#    #+#             */
/*   Updated: 2026/12/02 17:34:00 by zkarman          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WHATEVER_H
# define WHATEVER_H

template <typename T> const T &max(const T &x, const T &y) {
    return (x > y) ? x : y;
}

template <typename T> const T &min(const T &x, const T &y) {
    return (x < y) ? x : y;
}

template <class T>
void    swap(T& x, T& y) {
    T t = x;
    x = y;
    y = t;
}

#endif