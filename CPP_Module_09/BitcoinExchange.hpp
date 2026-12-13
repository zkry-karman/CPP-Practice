/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: karmanz <karmanz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 15:07:09 by karmanz           #+#    #+#             */
/*   Updated: 2026/12/13 16:15:58 by karmanz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BITCOINEXCHANGE_HPP
# define BITCOINEXCHANGE_HPP

# include <string>

class   ExchangeRate {
    private:
        const std::string     _date;
        int                   _bitcoin;
        unsigned int          _value;

    public:
        ExchangeRate();
        ExchangeRate(const std::string date, int bitcoin);
        ExchangeRate(const ExchangeRate &copy);
        ExchangeRate& operator=(const ExchangeRate &src);
        ~ExchangeRate();
};

#endif