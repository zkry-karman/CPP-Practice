/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: karmanz <karmanz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 00:17:27 by karmanz           #+#    #+#             */
/*   Updated: 2026/12/10 16:08:29 by karmanz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_H
# define SPAN_H

#include <vector>
#include <stdexcept>
#include <iterator>

class Span {
    private:
        unsigned int        _maxSize;
        std::vector<int>    _numbers;
    
    public:
        Span();
        explicit Span(unsigned int n);
        Span(const Span &copy);
        ~Span();
        Span &operator=(const Span &src);

        void            addNumber(int value);
        unsigned int    shortestSpan() const;
        unsigned int    longestSpan() const;

    template <typename InputIt>
    void                addRange(InputIt begin, InputIt end) {
        typename std::iterator_traits<InputIt>::difference_type dist = std::distance(begin, end);
        if (dist < 0)
            throw std::invalid_argument("Invalid iterator range");
        if (_numbers.size() + static_cast<size_t>(dist) > _maxSize)
            throw std::out_of_range("Not enough space in span for range");
        _numbers.insert(_numbers.end(), begin, end);
    }
};

#endif