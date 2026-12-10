/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: karmanz <karmanz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 00:17:27 by karmanz           #+#    #+#             */
/*   Updated: 2026/12/10 15:30:12 by karmanz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_H
# define SPAN_H

#include <vector>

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
};

#endif