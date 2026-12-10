/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: karmanz <karmanz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:26:46 by karmanz           #+#    #+#             */
/*   Updated: 2026/12/10 16:05:28 by karmanz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.h"
#include <cstdlib>
#include <ctime>
#include <exception>
#include <iostream>
#include <iterator>
#include <vector>

int     main(void) {
std::cout << "=== 1. Subject Basic Example ===" << std::endl;
    Span sp(5);
    sp.addNumber(6);
    sp.addNumber(3);
    sp.addNumber(17);
    sp.addNumber(9);
    sp.addNumber(11);

    std::cout << "shortestSpan: " << sp.shortestSpan() << std::endl;
    std::cout << "longestSpan:  " << sp.longestSpan() << std::endl;

    std::cout << "\n=== 2. Overflow / Full Capacity Exception ===" << std::endl;
    try {
        sp.addNumber(42);
    } catch (const std::exception &e) {
        std::cout << "Caught expected full exception: " << e.what() << std::endl;
    }

    std::cout << "\n=== 3. Too Few Elements Exception ===" << std::endl;
    Span emptySpan(3);
    Span singleSpan(3);
    singleSpan.addNumber(10);

    try {
        emptySpan.shortestSpan();
    } catch (const std::exception &e) {
        std::cout << "Caught expected empty shortestSpan: " << e.what() << std::endl;
    }

    try {
        singleSpan.longestSpan();
    } catch (const std::exception &e) {
        std::cout << "Caught expected single longestSpan: " << e.what() << std::endl;
    }

    std::cout << "\n=== 4. Duplicate Values & Negative Numbers ===" << std::endl;
    Span dupSpan(4);
    dupSpan.addNumber(-100);
    dupSpan.addNumber(25);
    dupSpan.addNumber(25);
    dupSpan.addNumber(50);

    const Span &constRef = dupSpan;
    std::cout << "shortestSpan (duplicates -> 0): " << constRef.shortestSpan() << std::endl;
    std::cout << "longestSpan  (-100 to 50 -> 150): " << constRef.longestSpan() << std::endl;

    std::cout << "\n=== 5. Copy Constructor & Assignment Operator ===" << std::endl;
    Span copied(sp);
    Span assigned;
    assigned = dupSpan;

    std::cout << "Copied shortest/longest: " << copied.shortestSpan() << " / " << copied.longestSpan() << std::endl;
    std::cout << "Assigned shortest/longest: " << assigned.shortestSpan() << " / " << assigned.longestSpan() << std::endl;

    std::cout << "\n=== 6. Large Span (15,000 Numbers) ===" << std::endl;
    const unsigned int bigCount = 15000;
    Span bigSpan(bigCount);
    std::srand(static_cast<unsigned int>(std::time(NULL)));
    for (unsigned int i = 0; i < bigCount; ++i) {
        bigSpan.addNumber(std::rand());
    }
    std::cout << "Big span shortestSpan: " << bigSpan.shortestSpan() << std::endl;
    std::cout << "Big span longestSpan:  " << bigSpan.longestSpan() << std::endl;

    std::cout << "\n=== 7. Range Insertion (addRange) ===" << std::endl;
    std::vector<int> source;
    source.push_back(10);
    source.push_back(20);
    source.push_back(30);

    Span sp01(5);
    sp01.addRange(source.begin(), source.end());
    std::cout << "sp01 shortest/longest after addRange: "
              << sp01.shortestSpan() << " / " << sp01.longestSpan() << std::endl;

    try {
        sp01.addRange(source.begin(), source.end());
    } catch (const std::exception &e) {
        std::cout << "Caught expected range overflow: " << e.what() << std::endl;
    }

    return (0);
}