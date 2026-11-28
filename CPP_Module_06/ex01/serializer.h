/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   serializer.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: karmanz <karmanz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 17:35:30 by karmanz           #+#    #+#             */
/*   Updated: 2026/11/27 18:18:40 by karmanz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SERIALIZER_H
# define SERIALIZER_H
#include <stdint.h>
#include <string>

class   Data {
    public:
        int             id;
        std::string     name;
        
        Data();
        Data(int id, const std::string &name);
        Data(const Data & copy);
        ~Data();
        Data& operator= (const Data & src);
};

class   Serializer {
    public:
    static uintptr_t    serialize(Data* ptr);
    static Data*        deserialize(uintptr_t raw);

    private:
        Serializer();
        Serializer(const Serializer & copy);
        ~Serializer();
        Serializer& operator= (const Serializer & src);
};

#endif