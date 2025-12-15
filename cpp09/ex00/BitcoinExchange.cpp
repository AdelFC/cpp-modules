#include "BitcoinExchange.hpp"

BitcoinExchange::BitcoinExchange() {}
BitcoinExchange::BitcoinExchange(const BitcoinExchange &other) { *this = other; }
BitcoinExchange &BitcoinExchange::operator=(const BitcoinExchange &other)
{
	if (this != &other)
	{
		_exchangeRates = other._exchangeRates;
	}
	return *this;
}
BitcoinExchange::~BitcoinExchange() {}

std::string BitcoinExchange::trim(const std::string &str)
{
	size_t first = str.find_first_not_of(" \t");
	if (std::string::npos == first)
	{
		return str;
	}
	size_t last = str.find_last_not_of(" \t");
	return str.substr(first, (last - first + 1));
}

bool BitcoinExchange::isValidDate(const std::string &date)
{
	if (date.length() != 10)
		return false;
	if (date[4] != '-' || date[7] != '-')
		return false;
	
	int year = std::atoi(date.substr(0, 4).c_str());
	int month = std::atoi(date.substr(5, 2).c_str());
	int day = std::atoi(date.substr(8, 2).c_str());

	if (year < 0 || month < 1 || month > 12 || day < 1 || day > 31)
		return false;

	if (month == 2)
	{
		bool isLeap = (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
		if (day > (isLeap ? 29 : 28)) return false;
	}
	else if (month == 4 || month == 6 || month == 9 || month == 11)
	{
		if (day > 30) return false;
	}
	
	return true;
}

bool BitcoinExchange::isValidValue(const std::string &valueStr, float &value)
{
	char *end;
	value = std::strtof(valueStr.c_str(), &end);
	if (*end != '\0')
		return false;
	return true;
}

bool BitcoinExchange::loadDatabase()
{
	std::ifstream file("data.csv");
	if (!file.is_open())
	{
		std::cerr << "Error: could not open database file." << std::endl;
		return false;
	}

	std::string line;
	std::getline(file, line);

	while (std::getline(file, line))
	{
		size_t commaPos = line.find(',');
		if (commaPos == std::string::npos)
			continue;

		std::string date = trim(line.substr(0, commaPos));
		std::string rateStr = trim(line.substr(commaPos + 1));

		float rate;
		if (isValidValue(rateStr, rate))
		{
			_exchangeRates[date] = rate;
		}
	}
	file.close();
	return true;
}

float BitcoinExchange::getRate(const std::string &date)
{
	std::map<std::string, float>::iterator it = _exchangeRates.lower_bound(date);

	if (it != _exchangeRates.end() && it->first == date)
		return it->second;
	
	if (it == _exchangeRates.begin())
		return 0.0f;

	--it;
	return it->second;
}

bool BitcoinExchange::run(const std::string &filename)
{
	if (!loadDatabase())
		return false;

	std::ifstream file(filename.c_str());
	if (!file.is_open())
	{
		std::cerr << "Error: could not open file." << std::endl;
		return false;
	}

	std::string line;
	std::getline(file, line); // skip encore pt de header 
	if (line != "date | value")
	{
		if (isValidDate(line.substr(0, 10)))
		{
			file.seekg(0);
		}
	}

	while (std::getline(file, line))
	{
		if (line.empty()) continue;

		size_t pipePos = line.find('|');
		if (pipePos == std::string::npos)
		{
			std::cout << "Error: bad input => " << line << std::endl;
			continue;
		}

		std::string date = trim(line.substr(0, pipePos));
		std::string valueStr = trim(line.substr(pipePos + 1));

		if (!isValidDate(date))
		{
			std::cout << "Error: bad input => " << date << std::endl;
			continue;
		}

		float value;
		if (!isValidValue(valueStr, value))
		{
			std::cout << "Error: bad input => " << valueStr << std::endl;
			continue;
		}

		if (value < 0)
		{
			std::cout << "Error: not a positive number." << std::endl;
			continue;
		}

		if (value > 1000)
		{
			std::cout << "Error: too large a number." << std::endl;
			continue;
		}

		float rate = getRate(date);
		std::cout << date << " => " << value << " = " << (value * rate) << std::endl;
	}
	file.close();
	return true;
}
