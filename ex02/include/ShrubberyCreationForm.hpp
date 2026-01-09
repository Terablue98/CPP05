#ifndef SHRUBBERYCREATIONFORM_HPP
#define SHRUBBERYCREATIONFORM_HPP

#include <string>
#include <iostream>
#include <fstream>
#include "AForm.hpp"


class Bureaucrat;

class ShrubberyCreationForm : public AForm{
	private :

		std::string _target;
	
	public :
		ShrubberyCreationForm();
		~ShrubberyCreationForm();
		ShrubberyCreationForm(const std::string& target);
		ShrubberyCreationForm& operator=(const ShrubberyCreationForm &a);
		ShrubberyCreationForm(const ShrubberyCreationForm &a);

		class outfile_error : public std::exception {
			public :

				virtual const char *what() const throw();
			};


		const std::string& GetTarget() const;
		virtual void Execute(Bureaucrat const &executor) const;	
};


#endif