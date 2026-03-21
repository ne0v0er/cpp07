#include "whatever.hpp"

int main( void )
{
	std::cout << "=== swap<int> ===" << std::endl;
	int a = 42, b = -7;
	std::cout << "before: a=" << a << " b=" << b << std::endl;
	::swap(a, b);
	std::cout << "after:  a=" << a << " b=" << b << std::endl;

	std::cout << "\n=== swap<double> ===" << std::endl;
	double d1 = 3.14, d2 = 2.71;
	std::cout << "before: d1=" << d1 << " d2=" << d2 << std::endl;
	::swap(d1, d2);
	std::cout << "after:  d1=" << d1 << " d2=" << d2 << std::endl;

	std::cout << "\n=== swap<std::string> ===" << std::endl;
	std::string s1 = "hello", s2 = "world";
	std::cout << "before: s1=" << s1 << " s2=" << s2 << std::endl;
	::swap(s1, s2);
	std::cout << "after:  s1=" << s1 << " s2=" << s2 << std::endl;

	std::cout << "\n=== min<int> ===" << std::endl;
	std::cout << "min(3, 7)   = " << ::min(3, 7) << std::endl;
	std::cout << "min(7, 3)   = " << ::min(7, 3) << std::endl;
	std::cout << "min(-1, -5) = " << ::min(-1, -5) << std::endl;
	std::cout << "min(4, 4)   = " << ::min(4, 4) << std::endl;

	std::cout << "\n=== max<int> ===" << std::endl;
	std::cout << "max(3, 7)   = " << ::max(3, 7) << std::endl;
	std::cout << "max(7, 3)   = " << ::max(7, 3) << std::endl;
	std::cout << "max(-1, -5) = " << ::max(-1, -5) << std::endl;
	std::cout << "max(4, 4)   = " << ::max(4, 4) << std::endl;

	std::cout << "\n=== min/max<std::string> ===" << std::endl;
	std::cout << "min(\"apple\",\"banana\") = " << ::min(std::string("apple"), std::string("banana")) << std::endl;
	std::cout << "max(\"apple\",\"banana\") = " << ::max(std::string("apple"), std::string("banana")) << std::endl;
	std::cout << "min(\"abc\",\"abc\")      = " << ::min(std::string("abc"), std::string("abc")) << std::endl;

	std::cout << "\n=== min/max<char> ===" << std::endl;
	std::cout << "min('z','a') = " << ::min('z', 'a') << std::endl;
	std::cout << "max('z','a') = " << ::max('z', 'a') << std::endl;

	return 0;
}
