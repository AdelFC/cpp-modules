#pragma once

#include <vector>
#include <algorithm>
#include <stdexcept>
#include <limits>

class Span
{
private:
	unsigned int		_maxSize;
	std::vector<int>		_numbers;

	Span();

public:
	Span(unsigned int N);
	Span(const Span& other);
	Span& operator=(const Span& other);
	~Span();

	void addNumber(int number);

	template <typename Iterator>
	void addRange(Iterator begin, Iterator end)
	{
		while (begin != end)
		{
			if (_numbers.size() >= _maxSize)
				throw std::length_error("Span is already full");
			_numbers.push_back(*begin);
			++begin;
		}
	}

	int shortestSpan() const;
	int longestSpan() const;
};
