#ifndef FORM_HPP
#define FORM_HPP

#include <string>
#include <iostream>

class Bureaucrat;

class Form
{
	private:

		const std::string _namef;
		const int _grade_to_sign;
		const int _grade_to_exec;
		bool	_is_signed;
	
	public:
		Form();
		~Form();
		Form(const std::string _namef, const int _grade_to_sign, const int _grade_to_exec);
		Form& operator=(const Form &a);
		Form(const Form &a);

		class GradeTooHighException : public std::exception {
			public :
				virtual const char *what() const throw();
			};
		class GradeTooLowException : public std::exception{
			public :

				virtual const char *what() const throw();
		};
		const std::string& getName() const;
		void beSigned(const Bureaucrat& bureaucrat);
		int getGradeToSign() const;
		int getGradeToExec() const;
		bool isSigned() const;
};

std::ostream& operator<<(std::ostream& os, const Form& form);

#endif
