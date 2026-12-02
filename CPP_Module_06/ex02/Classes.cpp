/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Classes.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zkarman <zkarman@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:13:39 by zkarman           #+#    #+#             */
/*   Updated: 2026/12/02 16:52:03 by zkarman          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Classes.h"
#include <cstdlib>
#include <iostream>
#include <typeinfo>
#include <cstddef>


Base::~Base() {}

void    identify(Base& p) {
    try {
        (void)dynamic_cast<A&>(p);
        std::cout << "A" << std::endl;
        return ;
    } catch (const std::bad_cast &) {}
    
    try {
        (void)dynamic_cast<B&>(p);
        std::cout << "B" << std::endl;
        return ;
    } catch (const std::bad_cast &) {}

    try {
        (void)dynamic_cast<C&>(p);
        std::cout << "C" << std::endl;
        return ;
    } catch (const std::bad_cast &) {}
    
    std::cout << "Unknown" << std::endl;
}

void    identify(Base* p) {
    if (!p) {
        std::cout << "Unknown" << std::endl;
        return ;
    }
    if (dynamic_cast<A*>(p)) {
        std::cout << "A" << std::endl;
    }
    else if (dynamic_cast<B*>(p)) {
        std::cout << "B" << std::endl;
    }
    else if (dynamic_cast<C*>(p)) {
        std::cout << "C" << std::endl;
    }
    else {
        std::cout << "Unknown" << std::endl;
    }
}

Base*   generate(void) {
    int     i = (std::rand() % 3) + 1;
    std::cout << "Number Generated is " << i << std::endl;

    if (i == 1) {
        return (new A);
    }
    else if (i == 2) {
        return (new B);
    }
    else if (i == 3) {
        return (new C);
    }
    else {
        return NULL;
    }
}