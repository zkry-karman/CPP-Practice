/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zkarman <zkarman@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 16:07:12 by zkarman           #+#    #+#             */
/*   Updated: 2026/12/02 17:00:39 by zkarman          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Classes.h"
#include <ctime>
#include <cstdlib>
#include <iostream>

int     main(void) {
    std::srand(static_cast<unsigned int>(std::time(NULL)));    
    Base*    newClass = generate();
    
    std::cout << "ID by ptr: " << std::endl;
    identify(*newClass);
    std::cout << "ID by ref: " << std::endl;
    identify(newClass);
    delete (newClass);
    return 0;
}