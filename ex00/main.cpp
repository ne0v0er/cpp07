#include "whatever.hpp"

int swap(int &a,int &b)
{
	a = b;
	return 1;
}

int main( void ) {
int num1 = 2;
int num2 = 3;
::swap( num1, num2 );
std::cout << "after swap: num1=" << num1 << " num2=" << num2 << std::endl;
std::cout << "min: " << ::min( num1, num2 ) << std::endl;
std::cout << "max: " << ::max( num1, num2 ) << std::endl;
std::string str1 = "hello";
std::string str2 = "world";
swap(str1, str2);
std::cout << "after swap: str1=" << str1 << " str2=" << str2 << std::endl;
std::cout << "min: " << ::min( str1, str2 ) << std::endl;
std::cout << "max: " << ::max( str1, str2 ) << std::endl;
}
