#ifndef INTERN_HPP
#define INTERN_HPP

#include <iostream>
#include <string>
#include "AForm.hpp"

class Intern
{
	public :

	Intern();
	~Intern();
	Intern& operator=(const Intern &a);
	Intern(const Intern &a);

	class UnknownException : public std::exception {
		public :

			virtual const char *what() const throw();
		};

	AForm* makeform(std::string request, std::string target);
};


#endif