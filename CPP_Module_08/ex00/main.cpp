/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: karmanz <karmanz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 23:57:54 by karmanz           #+#    #+#             */
/*   Updated: 2026/12/10 00:06:52 by karmanz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.h"
#include <iostream>
#include <list>
#include <vector>

int     main(void) {
    std::list<int> lst;
    lst.push_back(10);
    lst.push_back(25);
    lst.push_back(42);
    lst.push_back(25);

    try {
        std::list<int>::iterator it = easyFind(lst, 25);
        std::cout << "Found in list: " << *it << std::endl;
        *it = 99;
        std::cout << "Modified first match in list: " << *easyFind(lst, 99) << std::endl;
    } catch (const std::exception &e) {
        std::cout << "List error: " << e.what() << std::endl;
    }

    try {
        easyFind(lst, -7);
    } catch (const std::exception &e) {
        std::cout << "Expected missing value in list: " << e.what() << std::endl;
    }

    std::vector<int> vec;
    vec.push_back(1);
    vec.push_back(2);
    vec.push_back(3);

    try {
        std::vector<int>::iterator vit = easyFind(vec, 3);
        std::cout << "Found in vector: " << *vit << std::endl;
    } catch (const std::exception &e) {
        std::cout << "Vector error: " << e.what() << std::endl;
    }

    return (0);
}
