#ifndef PRESIDENTIALPARDONFORM_HPP
#define PRESIDENTIALPARDONFORM_HPP

#include <string>
#include <iostream>
#include "AForm.hpp"

class Bureaucrat;

class PresidentialPardonForm : public AForm
{
	private:

		std::string _target;

	public:

		PresidentialPardonForm();
		~PresidentialPardonForm();
		PresidentialPardonForm(const std::string &target);
		PresidentialPardonForm& operator=(const PresidentialPardonForm &a);
		PresidentialPardonForm(const PresidentialPardonForm &a);

		const std::string& GetTarget() const;
		virtual void Execute(Bureaucrat const &executor) const;

};

#endif