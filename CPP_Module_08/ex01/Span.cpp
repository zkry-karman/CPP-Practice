/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: karmanz <karmanz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 00:28:38 by karmanz           #+#    #+#             */
/*   Updated: 2026/12/10 15:59:36 by karmanz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.h"
#include <stdexcept>
#include <algorithm>
#include <iterator>

Span::Span() : _maxSize(0), _numbers(){}

Span::Span(unsigned int n) : _maxSize(n), _numbers() {
    _numbers.reserve(n);
}

Span::Span(const Span &copy) : _maxSize(copy._maxSize), _numbers(copy._numbers) {}

Span::~Span() {}

Span &Span::operator=(const Span &src) {
    if (this != &src) {
        _maxSize = src._maxSize;
        _numbers = src._numbers;
    }
    return (*this);
}

void            Span::addNumber(int value) {
    if (_numbers.size() >= _maxSize)
        throw std::out_of_range("Span is already full");
    _numbers.push_back(value);
}

unsigned int    Span::longestSpan() const {
    if (_numbers.size() < 2)
        throw std::logic_error("Not enough numbers to compute a span");

    int     minVal = *std::min_element(_numbers.begin(), _numbers.end());
    int     maxVal = *std::max_element(_numbers.begin(), _numbers.end());

    long    diff = static_cast<long>(maxVal) - static_cast<long>(minVal);
    return (static_cast<unsigned int>(diff));
}

unsigned int    Span::shortestSpan() const {
    if (_numbers.size() < 2)
        throw std::logic_error("Not enough numbers to compute a span");

    std::vector<int> sorted(_numbers);
    std::sort(sorted.begin(), sorted.end());

    long    minDiff = static_cast<long>(sorted[1]) - static_cast<long>(sorted[0]);
    for (size_t i = 1; i + 1 < sorted.size(); ++i) {
        long    diff = static_cast<long>(sorted[i + 1]) - static_cast<long>(sorted[i]);
        if (diff < minDiff)
            minDiff = diff;
    }
    return (static_cast<unsigned int>(minDiff));
}

