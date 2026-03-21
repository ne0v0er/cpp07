#include <iostream>
#include "Array.hpp"

int main( void )
{
	// --- default constructor ---
	std::cout << "=== default constructor ===" << std::endl;
	Array<int> empty;
	std::cout << "size: " << empty.size() << std::endl;

	// --- out of range on empty array ---
	std::cout << "\n=== out of range on empty array ===" << std::endl;
	try {
		empty[0];
	} catch (std::exception &e) {
		std::cout << "caught: " << e.what() << std::endl;
	}

	// --- int array fill and access ---
	std::cout << "\n=== int array (size 5) ===" << std::endl;
	Array<int> intArr(5);
	for (unsigned int i = 0; i < intArr.size(); i++)
		intArr[i] = (int)(i * i);
	std::cout << "values: ";
	for (unsigned int i = 0; i < intArr.size(); i++)
		std::cout << intArr[i] << " ";
	std::cout << std::endl;

	// --- out of range on filled array ---
	std::cout << "\n=== out of range on filled array ===" << std::endl;
	try {
		intArr[5];
	} catch (std::exception &e) {
		std::cout << "caught: " << e.what() << std::endl;
	}
	try {
		intArr[100];
	} catch (std::exception &e) {
		std::cout << "caught: " << e.what() << std::endl;
	}

	// --- copy constructor (deep copy) ---
	std::cout << "\n=== copy constructor (deep copy) ===" << std::endl;
	Array<int> intCopy(intArr);
	intCopy[0] = 999;
	std::cout << "original[0]: " << intArr[0] << " (must be unchanged)" << std::endl;
	std::cout << "copy[0]:     " << intCopy[0] << std::endl;

	// --- assignment operator (deep copy) ---
	std::cout << "\n=== assignment operator (deep copy) ===" << std::endl;
	Array<int> intAssign(3);
	intAssign = intArr;
	intAssign[1] = -42;
	std::cout << "original[1]: " << intArr[1] << " (must be unchanged)" << std::endl;
	std::cout << "assigned[1]: " << intAssign[1] << std::endl;

	// --- const array (read-only access) ---
	std::cout << "\n=== const array ===" << std::endl;
	const Array<int> constArr(intArr);
	std::cout << "size: " << constArr.size() << std::endl;
	std::cout << "values: ";
	for (unsigned int i = 0; i < constArr.size(); i++)
		std::cout << constArr[i] << " ";
	std::cout << std::endl;
	try {
		constArr[10];
	} catch (std::exception &e) {
		std::cout << "out of range on const: " << e.what() << std::endl;
	}

	// --- string array ---
	std::cout << "\n=== string array ===" << std::endl;
	Array<std::string> strArr(4);
	strArr[0] = "alpha";
	strArr[1] = "beta";
	strArr[2] = "gamma";
	strArr[3] = "delta";
	std::cout << "values: ";
	for (unsigned int i = 0; i < strArr.size(); i++)
		std::cout << "[" << strArr[i] << "] ";
	std::cout << std::endl;

	// --- double array ---
	std::cout << "\n=== double array ===" << std::endl;
	Array<double> dblArr(6);
	for (unsigned int i = 0; i < dblArr.size(); i++)
		dblArr[i] = i * 0.5;
	std::cout << "values: ";
	for (unsigned int i = 0; i < dblArr.size(); i++)
		std::cout << dblArr[i] << " ";
	std::cout << std::endl;

	// --- size 1 array ---
	std::cout << "\n=== size 1 array ===" << std::endl;
	Array<char> charArr(1);
	charArr[0] = 'Z';
	std::cout << "charArr[0]: " << charArr[0] << std::endl;
	try {
		charArr[1];
	} catch (std::exception &e) {
		std::cout << "out of range: " << e.what() << std::endl;
	}

	return 0;
}
