/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: karmanz <karmanz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:08:47 by zkarman           #+#    #+#             */
/*   Updated: 2026/12/03 15:25:38 by karmanz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.h"
#include <iostream>
#include <string>

int main() {
    std::cout << "=== 1. Empty Array ===" << std::endl;
    Array<int> emptyArr;
    std::cout << "Empty size: " << emptyArr.size() << std::endl;
    try {
        std::cout << emptyArr[0] << std::endl;
    } catch (const std::exception &e) {
        std::cout << "Caught expected exception on empty[0]: " << e.what() << std::endl;
    }

    std::cout << "\n=== 2. Sized Int Array & Modification ===" << std::endl;
    Array<int> numbers(5);
    std::cout << "Numbers size: " << numbers.size() << std::endl;
    for (unsigned int i = 0; i < numbers.size(); ++i) {
        std::cout << "Default init [" << i << "]: " << numbers[i] << std::endl;
        numbers[i] = static_cast<int>((i + 1) * 10);
    }

    std::cout << "\n=== 3. Deep Copy (Copy Constructor & operator=) ===" << std::endl;
    Array<int> copyConstructed(numbers);
    Array<int> assigned;
    assigned = numbers;

    numbers[0] = 999;
    copyConstructed[1] = -42;

    std::cout << "Original [0]: " << numbers[0] << ", [1]: " << numbers[1] << std::endl;
    std::cout << "Copy ctor [0]: " << copyConstructed[0] << ", [1]: " << copyConstructed[1] << std::endl;
    std::cout << "Assigned [0]: " << assigned[0] << ", [1]: " << assigned[1] << std::endl;

    std::cout << "\n=== 4. Const Array Indexing ===" << std::endl;
    const Array<std::string> words(3);
    // Note: words is const, so we only read via const operator[] and size()
    std::cout << "Const words size: " << words.size() << std::endl;
    std::cout << "Const words[0]: [" << words[0] << "]" << std::endl;

    Array<std::string> mutableWords(2);
    mutableWords[0] = "hello";
    mutableWords[1] = "world";
    const Array<std::string> constWordsCopy(mutableWords);
    std::cout << "Const copy [0]: " << constWordsCopy[0] << " " << constWordsCopy[1] << std::endl;

    std::cout << "\n=== 5. Out-of-Bounds Checks ===" << std::endl;
    try {
        std::cout << numbers[numbers.size()] << std::endl;
    } catch (const std::exception &e) {
        std::cout << "Caught expected exception at index == size: " << e.what() << std::endl;
    }

    try {
        std::cout << numbers[100] << std::endl;
    } catch (const std::exception &e) {
        std::cout << "Caught expected exception at index 100: " << e.what() << std::endl;
    }

    return 0;
}