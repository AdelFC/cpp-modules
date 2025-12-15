#ifndef RPN_HPP
#define RPN_HPP

#include <string>
#include <stack>
#include <iostream>
#include <cstdlib>

class RPN
{
private:
	std::stack<int> _stack;

	bool isOperator(char c);
	bool performOperation(char op);

public:
	RPN();
	RPN(const RPN &other);
	RPN &operator=(const RPN &other);
	~RPN();

	bool calculate(const std::string &input);
};

#endif
