/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: karmanz <karmanz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:08:42 by zkarman           #+#    #+#             */
/*   Updated: 2026/12/03 15:27:51 by karmanz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_H
# define ARRAY_H
# include <cstddef>
# include <stdexcept>


template <typename T>
class Array {
    private:
        T               *_elements;
        unsigned int    _size;
    public:
        Array();
        explicit Array (unsigned int n);
        Array(const Array &copy);
        ~Array();
        Array &operator=(const Array &src);
        
        T& operator[](unsigned int index);
        const T& operator[](unsigned int index) const;
        unsigned int size() const;
};

# include "Array.tpp"

#endif