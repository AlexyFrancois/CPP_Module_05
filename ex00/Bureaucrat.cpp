#include "Bureaucrat.hpp"

const char*	Bureaucrat::GradeTooHighException::what() const throw()
{
	return ("The best grade is 1");
}

const char*	Bureaucrat::GradeTooLowException::what() const throw()
{
	return ("The worst grade is 150");
}

Bureaucrat::Bureaucrat( void ) : _name( "Default" ), _grade( 1 )
{
	std::cout << _name << "'s constructor called" << std::endl;
}

Bureaucrat::Bureaucrat( const std::string &name, int grade ) : _name( name ), _grade( grade )
{
	if ( _grade < 1)
	{
		GradeTooHighException s;

		throw s;
	}
	if ( _grade > 150)
	{
		GradeTooLowException s;

		throw s;
	}
	std::cout << _name << "'s constructor called" << std::endl;
}

Bureaucrat::Bureaucrat( const Bureaucrat& src ) : _name( src._name ), _grade( src._grade )
{
	std::cout << _name << "'s copy constructor called" << std::endl;
}

Bureaucrat::~Bureaucrat( void )
{
	std::cout << _name << "'s destructor called" << std::endl;
}

Bureaucrat&	Bureaucrat::operator=( const Bureaucrat& src )
{
	if ( this == &src )
		return ( *this );
	_grade = src._grade;
	return ( *this );
}

std::string	Bureaucrat::getName( void ) const
{
	return ( _name );
}

int	Bureaucrat::getGrade( void ) const
{
	return ( _grade );
}

void	Bureaucrat::increment_grade()
{
	if ( _grade <= 1)
	{
		GradeTooHighException	s;
		
		std::cout << _name << "'s grade cannot be increased" << std::endl;
		throw s;
	}
	_grade--;
	std::cout << _name << "'s grade increased" << std::endl;
}

void	Bureaucrat::decrement_grade()
{
	if ( _grade >= 150)
	{
		GradeTooLowException	s;
		
		std::cout << _name << "'s grade cannot be decreased" << std::endl;
		throw s;
	}
	else
		_grade++;
	std::cout << _name << "'s grade decreased" << std::endl;
}
std::ostream&	operator<<( std::ostream& os, const Bureaucrat& src )
{
	return (os << src.getName() << ", bureaucrat grade " << src.getGrade()) << ".";
}
