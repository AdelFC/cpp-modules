#ifndef BITCOINEXCHANGE_HPP
#define BITCOINEXCHANGE_HPP

#include <string>
#include <map>
#include <iostream>
#include <fstream>
#include <sstream>
#include <cstdlib>
#include <algorithm>

class BitcoinExchange
{
private:
	std::map<std::string, float> _exchangeRates;

	bool loadDatabase();
	float getRate(const std::string &date);
	bool isValidDate(const std::string &date);
	bool isValidValue(const std::string &valueStr, float &value);
	std::string trim(const std::string &str);

public:
	BitcoinExchange();
	BitcoinExchange(const BitcoinExchange &other);
	BitcoinExchange &operator=(const BitcoinExchange &other);
	~BitcoinExchange();

	bool run(const std::string &filename);
};

#endif
