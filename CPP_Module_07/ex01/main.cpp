/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zkarman <zkarman@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:35:37 by zkarman           #+#    #+#             */
/*   Updated: 2026/12/02 17:54:25 by zkarman          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.h"
#include <iostream>
#include <string>

void    printString(const std::string &str) {
    std::cout <<str << std::endl;
}

void    incrementInt(int &n) {
    n += 1;
}

int     main(void) {
    std::string words[3] = {"zack", "filipe", "goose"};
    iter(words, 3, printString);

    int     nums[3] = {420, 69, 2};
    iter(nums, 3, incrementInt);
    return 0;
}