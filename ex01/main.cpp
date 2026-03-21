#include "iter.hpp"

void increment(int &n)        { n += 1; }
void double_it(int &n)        { n *= 2; }
void print_int(int const &n)  { std::cout << n << " "; }

void to_upper(char &c)        { c = std::toupper(c); }
void print_char(char const &c){ std::cout << c << " "; }

void print_str(std::string const &s) { std::cout << "[" << s << "] "; }
void append_excl(std::string &s)     { s += "!"; }

void halve(double &d)           { d /= 2.0; }
void print_double(double const &d){ std::cout << d << " "; }

int main( void )
{
	std::cout << "=== iter on int array (increment) ===" << std::endl;
	int nums[] = {1, 2, 3, 4, 5};
	::iter(nums, 5, increment);
	::iter(nums, 5, print_int);
	std::cout << std::endl;

	std::cout << "\n=== iter on int array (double) ===" << std::endl;
	::iter(nums, 5, double_it);
	::iter(nums, 5, print_int);
	std::cout << std::endl;

	std::cout << "\n=== iter on char array (to_upper) ===" << std::endl;
	char letters[] = {'a', 'b', 'c', 'd', 'e'};
	::iter(letters, 5, to_upper);
	::iter(letters, 5, print_char);
	std::cout << std::endl;

	std::cout << "\n=== iter on string array (append_excl) ===" << std::endl;
	std::string words[] = {"hello", "world", "foo", "bar"};
	::iter(words, 4, append_excl);
	::iter(words, 4, print_str);
	std::cout << std::endl;

	std::cout << "\n=== iter on double array (halve) ===" << std::endl;
	double dvals[] = {8.0, 4.0, 2.0, 1.0};
	::iter(dvals, 4, halve);
	::iter(dvals, 4, print_double);
	std::cout << std::endl;

	std::cout << "\n=== iter with length 0 (no output expected) ===" << std::endl;
	int empty[] = {99, 100};
	::iter(empty, 0, print_int);
	std::cout << "(done)" << std::endl;

	std::cout << "\n=== iter with length 1 ===" << std::endl;
	int single[] = {42};
	::iter(single, 1, double_it);
	::iter(single, 1, print_int);
	std::cout << std::endl;

	return 0;
}
