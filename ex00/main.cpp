#include "Bureaucrat.hpp"

int	main( void )
{
	std::cout << "==== Test 1 ====" << std::endl;

	try {
		Bureaucrat	a("Buro", 2);

		a.increment_grade();
		a.increment_grade();
		std::cout << a << std::endl;
	} catch ( std::exception &s ) {
		std::cout << s.what() << std::endl;
	}

	std::cout << "==== Test 2 ====" << std::endl;

	try {
		Bureaucrat	a("Buro", 149);

		a.decrement_grade();
		a.decrement_grade();
		std::cout << a << std::endl;
	} catch ( std::exception &s ) {
		std::cout << s.what() << std::endl;
	}

	std::cout << "==== Test 3 ====" << std::endl;

	try {
		Bureaucrat	a("Buro", 0);

		std::cout << a << std::endl;
	} catch ( std::exception &s ) {
		std::cout << s.what() << std::endl;
	}

	std::cout << "==== Test 4 ====" << std::endl;

	try {
		Bureaucrat	a("Buro", 151);

		std::cout << a << std::endl;
	} catch ( std::exception &s ) {
		std::cout << s.what() << std::endl;
	}

	std::cout << "==== Test 5 ====" << std::endl;

	try {
		Bureaucrat	a("Buro", 50);

		std::cout << a << std::endl;
	} catch ( std::exception &s ) {
		std::cout << s.what() << std::endl;
	}
}
