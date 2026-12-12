/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: karmanz <karmanz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 18:15:53 by karmanz           #+#    #+#             */
/*   Updated: 2026/12/12 18:35:34 by karmanz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MutantStack.h"
#include <iostream>
#include <stack>
#include <string>

int main(void) {
    std::cout << "=== 1. Subject-Style Stack & Iterator Traversal ===" << std::endl;
    MutantStack<int> mstack;
    mstack.push(5);
    mstack.push(17);

    std::cout << "Top before pop: " << mstack.top() << std::endl;
    mstack.pop();
    std::cout << "Size after pop: " << mstack.size() << std::endl;

    mstack.push(3);
    mstack.push(5);
    mstack.push(737);
    mstack.push(0);

    MutantStack<int>::iterator it = mstack.begin();
    MutantStack<int>::iterator ite = mstack.end();

    ++it;
    --it;
    std::cout << "Elements from begin() to end():" << std::endl;
    while (it != ite) {
        std::cout << *it << std::endl;
        ++it;
    }

    std::cout << "\n=== 2. Compatibility with std::stack ===" << std::endl;
    std::stack<int> stdCopy(mstack);
    std::cout << "Copied std::stack size: " << stdCopy.size()
              << ", top: " << stdCopy.top() << std::endl;

    std::cout << "\n=== 3. Reverse Iterators ===" << std::endl;
    MutantStack<int>::reverse_iterator rit = mstack.rbegin();
    MutantStack<int>::reverse_iterator rite = mstack.rend();
    std::cout << "Elements in reverse (rbegin() to rend()):" << std::endl;
    while (rit != rite) {
        std::cout << *rit << std::endl;
        ++rit;
    }

    std::cout << "\n=== 4. Const MutantStack Iteration ===" << std::endl;
    MutantStack<std::string> words;
    words.push("first");
    words.push("second");
    words.push("third");

    const MutantStack<std::string> &constWords = words;
    for (MutantStack<std::string>::const_iterator cit = constWords.begin();
         cit != constWords.end(); ++cit) {
        std::cout << *cit << " ";
    }
    std::cout << std::endl;

    std::cout << "\n=== 5. Copy Constructor & Assignment Operator ===" << std::endl;
    MutantStack<int> copied(mstack);
    MutantStack<int> assigned;
    assigned = mstack;

    copied.push(42);
    std::cout << "Original top: " << mstack.top()
              << ", Copied top after push(42): " << copied.top()
              << ", Assigned top: " << assigned.top() << std::endl;

    return (0);
}