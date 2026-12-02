/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Classes.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zkarman <zkarman@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:08:26 by zkarman           #+#    #+#             */
/*   Updated: 2026/12/02 16:17:50 by zkarman          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CLASSES_H
# define CLASSES_H

class Base {
    public:
        virtual ~Base();
};

class A : public Base {
    
};

class B : public Base {
    
};

class C : public Base {
    
};

Base*   generate(void);
void    identify(Base* p);
void    identify(Base& p);

#endif