/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: karmanz <karmanz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 18:06:25 by karmanz           #+#    #+#             */
/*   Updated: 2026/11/27 18:12:59 by karmanz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "serializer.h"
#include <iostream>

static void testRoundTrip(const std::string &label, Data *original) {
    uintptr_t   raw = Serializer::serialize(original);
    Data        *restored = Serializer::deserialize(raw);

    std::cout << "=== " << label << " ===" << std::endl;
    std::cout << "Original ptr : " << original << std::endl;
    std::cout << "Raw uintptr_t: " << raw << std::endl;
    std::cout << "Restored ptr : " << restored << std::endl;
    std::cout << "Same address : " << (original == restored ? "YES" : "NO") << std::endl;

    if (restored != NULL) {
        std::cout << "id           : " << restored->id << std::endl;
        std::cout << "name         : " << restored->name << std::endl;
    }
    std::cout << std::endl;
}

int main() {
    Data        stackData(42, "Stack Node");
    Data        *heapData = new Data(99, "Heap Node");

    testRoundTrip("Stack Data", &stackData);
    testRoundTrip("Heap Data", heapData);

    Data        *mutated = Serializer::deserialize(Serializer::serialize(heapData));
    mutated->id = 100;
    mutated->name = "Updated via Restored Pointer";
    std::cout << "Heap id after mutation   : " << heapData->id << std::endl;
    std::cout << "Heap name after mutation : " << heapData->name << std::endl;

    delete heapData;
    return (0);
}