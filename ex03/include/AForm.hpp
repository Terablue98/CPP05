#ifndef AFORM_HPP
#define AFORM_HPP

#include <string>
#include <iostream>

class Bureaucrat;

class AForm
{
	private:

		const std::string _namef;
		const int _grade_to_sign;
		const int _grade_to_exec;
		bool	_is_signed;
	
	public:
		AForm();
		virtual ~AForm();
		AForm(const std::string _namef, const int _grade_to_sign, const int _grade_to_exec);
		AForm& operator=(const AForm &a);
		AForm(const AForm &a);

		class NotSigned : public std::exception {
			public : 
				virtual const char *what() const throw();
		};

		class GradeTooHighException : public std::exception {
			public :
				virtual const char *what() const throw();
			};
		class GradeTooLowException : public std::exception{
			public :

				virtual const char *what() const throw();
		};
		const std::string& getName() const;
		int getGradeToSign() const;
		int getGradeToExec() const;
		void beSigned(const Bureaucrat& bureaucrat);
		bool isSigned() const;
		void ExecuteCheck(const Bureaucrat& ex) const; // centralising my execution to check what form was taken

	protected:
		virtual void Execute(const Bureaucrat& Executor) const = 0; // definition inside the 3 different forms
};

std::ostream& operator<<(std::ostream& os, const AForm& AForm);

#endif
