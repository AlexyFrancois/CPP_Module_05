#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <string>
#include <iostream>
#include <exception>

class Bureaucrat
{
	private:
		const std::string	_name;
		int					_grade;

	public:
		Bureaucrat( void );
		Bureaucrat( const std::string &name, int grade );
		Bureaucrat( const Bureaucrat& src );
		~Bureaucrat( void );

		Bureaucrat&	operator= ( const Bureaucrat& src );

		std::string	getName( void ) const;
		int			getGrade( void ) const;
		void		increment_grade( void );
		void		decrement_grade( void );

		class	GradeTooHighException : public std::exception
		{
			public:
				const char*	what( void ) const throw();
		};

		class	GradeTooLowException : public std::exception
		{
			public:
				const char*	what( void ) const throw();
		};
};

std::ostream&	operator<< ( std::ostream& os, const Bureaucrat& src );
#endif // !BUREAUCRAT
