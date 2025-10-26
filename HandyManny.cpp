#include "HandyManny.h"
#include <string>
#include <cmath>
#include <iostream>

/*
InputValidation:
	This function makes sure that the operands that are
inputed into the user's equation follow an order that makes
sense. For exmaple, it make sure that the user does not
input a 1++1 or a 4--2 etc.

*/
void InputValidation(std::string& str, char input) {

	/*A negative sign is the only operand that can be
	//the first in an equation.*/
	if (str.length() == 0 && input == '-') {
		str.push_back(input);
	}

	if (str.length() == 0 && input == '.') {
		str.push_back(input);
	}


	if (str.length() > 0) {

		if (input == '.') {
			int index = str.length();
			bool DECIMAL_DETECTED = false;

			while ((str[index] != '+' &&
				str[index] != '-' &&
				str[index] != '*' &&
				str[index] != '/' &&
				str[index] != '^') &&
				index > 0) {
				if (str[index] == '.') {
					DECIMAL_DETECTED = true;
				}
				--index;
			}

			if (DECIMAL_DETECTED == false) {
				str.push_back('.');
			}
		}
		else if ((str.back() == '+' ||
			str.back() == '-' ||
			str.back() == '*' ||
			str.back() == '/' ||
			str.back() == '^') && input != '=') {
			str.back() = input;
		}
		else if (str.back() == '(' && input != '-') {
			//this if statement exists in order to not allow
			//an operator to proceed an open parenthesy
			//however, a minus sign is allowed.
		}
		else if (input == ')') {
			int open_parenthesis_counter = 0, closed_parenthesis_counter = 0;

			for (int i = 0; i < str.size(); ++i) {
				if (str[i] == '(') {
					++open_parenthesis_counter;
				}
				else if (str[i] == ')') {
					++closed_parenthesis_counter;
				}
			}

			if (closed_parenthesis_counter + 1 > open_parenthesis_counter) {
				str.push_back(input);
				str.insert(0, 1, '(');
			}
			else {
				str.push_back(input);
			}

		}
		else if (input == '=') { //tests whether or not to evaluate the given equation
			isEqualJustified(str);
		}
		else {
			str.push_back(input);
		}
	}
}


/*
isEqualJustified():
	This function checks whether or not it
is appropriate to append an equal symbol to
the end of the current equation. If the it
is appropriate; an equal sign will be added
to the end of the equation and then call
the EverythingEquals() function to evaluate
the current equation.
*/
void isEqualJustified(std::string& str) {

	std::string CopyOfString = str;
	bool valid = true;

	try {
		EverythingEquals(CopyOfString);
	}
	catch (...) {
		valid = false;
	}

	if (valid == true) {
		str.push_back('=');
	}
}


/*EverythingEquals():
	This function begins the process of
evaluating the current equation. It first
has to obey the PEMDAS rule by looping
through the equation
*/
int EverythingEquals(std::string& str) {

	std::string nested_equation;
	int starting_position = 0, size_of_nest = 0, balance = 0;

	for (int i = 0; i < str.size(); ++i) {
		if (str[i] == '(') {

			if (i > 0) { //this piece is to insert * before ( if appropraite
				if (str[i - 1] == '0' ||
					str[i - 1] == '1' ||
					str[i - 1] == '2' ||
					str[i - 1] == '3' ||
					str[i - 1] == '4' ||
					str[i - 1] == '5' ||
					str[i - 1] == '6' ||
					str[i - 1] == '7' ||
					str[i - 1] == '8' ||
					str[i - 1] == '9') {
					str.insert(i, 1, '*');
					++i;
				}
			}

			starting_position = i;

			for (int index = i; index < str.size(); ++index) {

				nested_equation.push_back(str[index]);
				++size_of_nest;

				if (str[index] == '(') {
					++balance;
				}

				if (str[index] == ')') {
					--balance;
				}

				if (str[index] == ')' && balance == 0) {
					index = str.size();
				}
			}

			nested_equation.pop_back();
			nested_equation.erase(0, 1);
			str.erase(starting_position, size_of_nest);
			str.insert(starting_position, std::to_string(EverythingEquals(nested_equation)));
			size_of_nest = 0;
			nested_equation.clear();
			i = 0;
		}
	}




	for (int i = 0; i < str.size(); ++i) {
		if (str[i] == '^') {
			EquationExtractorAndEraser(str, '^', i);
			i = 0;
		}
	}

	for (int i = 0; i < str.size(); ++i) {
		if (str[i] == '*') {
			EquationExtractorAndEraser(str, '*', i);
			i = 0;
		}
	}

	for (int i = 0; i < str.size(); ++i) {
		if (str[i] == '/') {
			EquationExtractorAndEraser(str, '/', i);
			i = 0;
		}
	}

	for (int i = 0; i < str.size(); ++i) {
		if (str[i] == '+') {
			EquationExtractorAndEraser(str, '+', i);
			i = 0;
		}
	}

	for (int i = 0; i < str.size(); ++i) {
		if (str[i] == '-') {
			EquationExtractorAndEraser(str, '-', i);
			i = 0;
		}
	}

	return std::stoi(str);
}


/*
EquationExtractorAndEraser():
	This function "extracts" operations in the main
equation and replaces them with the evaluated
expression via the SolveSingleEquation() function.
This function exists in order to simplify the
EverythingEquals() function.
*/
void EquationExtractorAndEraser(std::string& str, char op, int loop_position) {
	std::string single_equation;
	int index = 0;

	//PART I: Extract the exponent operations
	index = loop_position - 1;
	do {
		single_equation.insert(0, 1, str[index]);
		--index;
	} while (index >= 0 &&
		(str[index] == '1' ||
			str[index] == '2' ||
			str[index] == '3' ||
			str[index] == '4' ||
			str[index] == '5' ||
			str[index] == '6' ||
			str[index] == '7' ||
			str[index] == '8' ||
			str[index] == '9' ||
			str[index] == '0'));


	single_equation.push_back(op);


	//reset index and obtain right side of the equation to evaluate
	index = loop_position + 1;
	while ((str[index] == '1' ||
		str[index] == '2' ||
		str[index] == '3' ||
		str[index] == '4' ||
		str[index] == '5' ||
		str[index] == '6' ||
		str[index] == '7' ||
		str[index] == '8' ||
		str[index] == '9' ||
		str[index] == '0') &&
		index != str[str.size()]) {
		single_equation.push_back(str[index]);
		++index;
	}





	//PART II: Erase the single equation from the whole string (str) and insert the evaluated single equation
	int spaceToErase = 0, eraseStartingPosition = 0;
	index = loop_position - 1;
	do {
		++spaceToErase;
		--index;
	} while (index >= 0 &&
		(str[index] == '1' ||
			str[index] == '2' ||
			str[index] == '3' ||
			str[index] == '4' ||
			str[index] == '5' ||
			str[index] == '6' ||
			str[index] == '7' ||
			str[index] == '8' ||
			str[index] == '9' ||
			str[index] == '0'));

	eraseStartingPosition = loop_position - spaceToErase;
	//increase spaceToErase by 1 to account for the operation character
	++spaceToErase;

	//reset index and count the space to erase on the right side of the operand
	index = loop_position + 1;
	while ((str[index] == '1' ||
		str[index] == '2' ||
		str[index] == '3' ||
		str[index] == '4' ||
		str[index] == '5' ||
		str[index] == '6' ||
		str[index] == '7' ||
		str[index] == '8' ||
		str[index] == '9' ||
		str[index] == '0') &&
		index != str[str.size()]) {
		++spaceToErase;
		++index;
	}


	str.erase(eraseStartingPosition, spaceToErase);
	str.insert(eraseStartingPosition, std::to_string(SolveSingleEquation(single_equation)));
	index = 0;
	single_equation.clear();
	spaceToErase = 0;
	eraseStartingPosition = 0;
}



int SolveSingleEquation(std::string& miniEquation) {
	std::string leftHandSidestring, rightHandSidestring;
	char operation = '+';
	bool flip = 0;
	int leftHandSideint = 0, rightHandSideint = 0;

	if (miniEquation[0] == '-') {
		leftHandSidestring.push_back('-');
		miniEquation.erase(0, 1);
	}

	for (int i = 0; i < miniEquation.size(); ++i) {
		/*if (miniEquation[0] == '-') {
			leftHandSidestring.push_back('-');
		}*/

		if ((miniEquation[i] != '+' ||
			miniEquation[i] != '-' ||
			miniEquation[i] != '*' ||
			miniEquation[i] != '/' ||
			miniEquation[i] != '^') && flip == 0) {
			leftHandSidestring.push_back(miniEquation[i]);
		}

		if (miniEquation[i] == '+' ||
			miniEquation[i] == '-' ||
			miniEquation[i] == '*' ||
			miniEquation[i] == '/' ||
			miniEquation[i] == '^') {
			operation = miniEquation[i];
			flip = 1;
		}
		
		if (miniEquation[0] == '-' && flip == 1) {
			rightHandSidestring.push_back('-');
		}

		if ((miniEquation[i] != '+' ||
			miniEquation[i] != '-' ||
			miniEquation[i] != '*' ||
			miniEquation[i] != '/' ||
			miniEquation[i] != '^') && flip == 1) {
			rightHandSidestring.push_back(miniEquation[i]);
		}
	}
	leftHandSidestring.pop_back();
	rightHandSidestring.erase(0, 1);

	//std::cout << leftHandSidestring << operation << rightHandSidestring << "\n=\n";

	leftHandSideint = stoi(leftHandSidestring);
	rightHandSideint = stoi(rightHandSidestring);

	switch (operation) {
	case '+':
		return (leftHandSideint + rightHandSideint);
		break;
	case '-':
		return (leftHandSideint - rightHandSideint);
		break;
	case '*':
		return (leftHandSideint * rightHandSideint);
		break;
	case '/':
		switch (rightHandSideint) {
		case 0:
			throw std::overflow_error("Division by zero is no bueno...");
		default:
			return (leftHandSideint / rightHandSideint);
			break;
		}
	case '^':
		return (pow(leftHandSideint, rightHandSideint));
		break;
	}

	return (leftHandSideint + rightHandSideint);
}