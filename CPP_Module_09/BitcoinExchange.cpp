/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: karmanz <karmanz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 15:28:47 by karmanz           #+#    #+#             */
/*   Updated: 2026/12/13 15:54:03 by karmanz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"

BitcoinExchange::BitcoinExchange() : _date("2000-01-01"), _bitcoin(1), _value(0) {};

BitcoinExchange::BitcoinExchange(const std::string date, int bitcoin) : _date(data), _bitcoin(bitcoin), _value(0) {}

BitcoinExchange::BitcoinExchange(const BitcoinExchange &copy) : _bitcoin(copy._bitcoin), _bitcoin(copy._bitcoin), _value(copy._value) {}

BitcoinExchange&            BitcoinExchange::operator=(const BitcoinExchange &src) {
    if (this != src) {
        this->_date = src._date;
        this->_bitcoin = src._bitcoin;
        this-._value = src._value;
    }
    return *this;
}

BitcoinExchange::~BitcoinExchange() {}