#include "RPN.hpp"

RPN::RPN() {}
RPN::RPN(const RPN &other) { _stack = other._stack; }
RPN &RPN::operator=(const RPN &other)
{
	if (this != &other)
	{
		_stack = other._stack;
	}
	return *this;
}
RPN::~RPN() {}

bool RPN::isOperator(char c)
{
	return (c == '+' || c == '-' || c == '*' || c == '/');
}

bool RPN::performOperation(char op)
{
	if (_stack.size() < 2)
		return false;

	int b = _stack.top();
	_stack.pop();
	int a = _stack.top();
	_stack.pop();

	int result;
	switch (op)
	{
		case '+':
			result = a + b;
			break;
		case '-':
			result = a - b;
			break;
		case '*':
			result = a * b;
			break;
		case '/':
			if (b == 0)
				return false;
			result = a / b;
			break;
		default:
			return false;
	}

	_stack.push(result);
	return true;
}

bool RPN::calculate(const std::string &input)
{
	size_t i = 0;

	while (i < input.length())
	{
		if (input[i] == ' ')
		{
			i++;
			continue;
		}

		if (isOperator(input[i]))
		{
			if (!performOperation(input[i]))
			{
				std::cerr << "Error" << std::endl;
				return false;
			}
		}
		else if (std::isdigit(input[i]))
		{
			_stack.push(input[i] - '0');
		}
		else
		{
			std::cerr << "Error" << std::endl;
			return false;
		}
		i++;
	}

	if (_stack.size() != 1)
	{
		std::cerr << "Error" << std::endl;
		return false;
	}

	std::cout << _stack.top() << std::endl;
	return true;
}
