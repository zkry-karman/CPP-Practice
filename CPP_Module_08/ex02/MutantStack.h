/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: karmanz <karmanz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 16:24:36 by karmanz           #+#    #+#             */
/*   Updated: 2026/12/12 18:47:16 by karmanz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MUTANTSTACK_H
# define MUTANTSTACK_H

# include <stack>

template <typename T>
class MutantStack : public std::stack<T> {
    public:        
        typedef typename std::stack<T>::container_type::iterator                iterator;
        typedef typename std::stack<T>::container_type::const_iterator          const_iterator;
        typedef typename std::stack<T>::container_type::reverse_iterator        reverse_iterator;
        typedef typename std::stack<T>::container_type::const_reverse_iterator  const_reverse_iterator;

        MutantStack();
        MutantStack(const MutantStack &copy);
        virtual ~MutantStack();
        MutantStack<T> &operator=(const MutantStack<T> &src);

        iterator                begin();
        const_iterator          begin() const;
        iterator                end();
        const_iterator          end() const;

        reverse_iterator        rbegin();
        const_reverse_iterator  rbegin() const;
        reverse_iterator        rend();
        const_reverse_iterator  rend() const;

};

# include "MutantStack.tpp"

#endif