#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <string>
#include <iostream>

class AForm;

class Bureaucrat
{
	private:

		const std::string _name;
		int _grade;

	
	public:

		Bureaucrat();
		~Bureaucrat();
		Bureaucrat(const std::string name, int grade);
		Bureaucrat& operator=(const Bureaucrat &a);
		Bureaucrat(const Bureaucrat &a);

		class GradeTooHighException : public std::exception {
			public :

				virtual const char *what() const throw();
			};
		
			class GradeTooLowException : public std::exception{
			public :

				virtual const char *what() const throw();
		};

		const std::string& getName() const;
		int getGrade() const;
		void incrementGrade();
		void lowerGrade();
		void signForm(AForm& AForm);

};

std::ostream& operator<<(std::ostream &os, const Bureaucrat &smth);
#endif
