/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   serializer.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: karmanz <karmanz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 17:35:27 by karmanz           #+#    #+#             */
/*   Updated: 2026/11/27 18:19:25 by karmanz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "serializer.h"

Data::Data() : id(0), name("") {}

Data::Data(int id, const std::string &name) : id(id), name(name) {}

Data::Data(const Data &copy) : id(copy.id), name(copy.name) {}

Data::~Data() {}

Data &Data::operator=(const Data &src) {
    if (this != &src) {
        this->id = src.id;
        this->name = src.name;
    }
    return (*this);
}

Data*       Serializer::deserialize(uintptr_t raw) {
    return (reinterpret_cast<Data*>(raw));
}

uintptr_t   Serializer::serialize(Data *ptr) {
    return (reinterpret_cast<uintptr_t>(ptr));
}