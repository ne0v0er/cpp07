#include <iostream>
#include "Array.hpp"

struct t_data {
	int num;
	char letter;
};

int main(int, char**)
{
	std::cout << "\n===default constructor ===" << std::endl;
	Array<int> emptyArr;
	std::cout << "size: " << emptyArr.size() << std::endl;


	std::cout << "\n===index out of range ===" << std::endl;
	try {
		std::cout << "emptyArr[5]: " << emptyArr[5] << std::endl;
	}
	catch (std::exception &e) {
		std::cout << "exception caught: " << e.what() << std::endl;
	}

	std::cout << "\n===int array ===" << std::endl;
	Array<int> intArr(5);
	int i = 0;
	while (i < 5) {
		intArr[i] = i;
		i++;
	}
	std::cout << "size: " << intArr.size() << std::endl;
	std::cout << "values: ";
	i = 0;
	while (i < 5) {
		std::cout << intArr[i] << " ";
		i++;
	}
	std::cout << std::endl;


	std::cout << "\n===double array ===" << std::endl;
	Array<double> doubleArr(10);
	i = 0;
	while (i < 10) {
		doubleArr[i] = i / 2.0;
		i++;
	}
	std::cout << "size: " << doubleArr.size() << std::endl;
	std::cout << "values: ";
	i = 0;
	while (i < 10) {
		std::cout << doubleArr[i] << " ";
		i++;
	}
	std::cout << std::endl;


	std::cout << "\n===copy constructor ===" << std::endl;
	Array<int> intArrCopy(intArr);
	std::cout << "size: " << intArrCopy.size() << std::endl;
	std::cout << "values: ";
	i = 0;
	while (i < 5) {
		std::cout << intArrCopy[i] << " ";
		i++;
	}
	std::cout << std::endl;


	std::cout << "\n===assignment operator ===" << std::endl;
	Array<double> doubleArrCopy = doubleArr;
	std::cout << "size: " << doubleArrCopy.size() << std::endl;
	std::cout << "values: ";
	i = 0;
	while (i < 10) {
		std::cout << doubleArrCopy[i] << " ";
		i++;
	}
	std::cout << std::endl;


	std::cout << "\n===const array ===" << std::endl;
	const Array<int> constArr(intArr);
	std::cout << "size: " << constArr.size() << std::endl;
	std::cout << "values: ";
	i = 0;
	while (i < 5) {
		std::cout << constArr[i] << " ";
		i++;
	}
	std::cout << std::endl;


	std::cout << "\n===struct array ===" << std::endl;
	Array<t_data> structArr(6);
	i = 0;
	while (i < 6) {
		structArr[i].num = i;
		structArr[i].letter = 'a' + i;
		i++;
	}
	std::cout << "size: " << structArr.size() << std::endl;
	std::cout << "values: ";
	i = 0;
	while (i < 6) {
		std::cout << structArr[i].num << structArr[i].letter << " ";
		i++;
	}
	std::cout << std::endl;

	return (0);
}
