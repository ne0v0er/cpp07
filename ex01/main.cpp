#include "iter.hpp"

void double_it(int &n)
{
	n *= 2;
}

void str_upper(std::string &str)
{
	for (size_t i = 0; i < str.length(); i++)
		str[i] = std::toupper(str[i]);
}

int main( void )
{
	std::cout << "--- int array ---" << std::endl;
	int nums[] = {4, 7, 11};

	::iter(nums, 3, double_it);
	for (int i = 0; i < 3; i++)
		std::cout << "nums[" << i << "] = " << nums[i] << std::endl;

	std::cout << "--- string array ---" << std::endl;
	std::string words[] = {"foo", "bar", "baz"};
	::iter(words, 3, str_upper);
	for (int i = 0; i < 3; i++)
		std::cout << "words[" << i << "] = " << words[i] << std::endl;

	return 0;
}
