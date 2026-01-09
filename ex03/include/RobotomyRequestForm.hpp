#ifndef ROBOTOMYREQUESTFORM_HPP
#define ROBOTOMYREQUESTFORM_HPP

#include <string>
#include <iostream>
#include "AForm.hpp"


class Bureaucrat;

class RobotomyRequestForm : public AForm{
	private :

		std::string _target;
	
	public :
		RobotomyRequestForm();
		~RobotomyRequestForm();
		RobotomyRequestForm(const std::string& target);
		RobotomyRequestForm& operator=(const RobotomyRequestForm &a);
		RobotomyRequestForm(const RobotomyRequestForm &a);

		const std::string& GetTarget() const;
		virtual void Execute(Bureaucrat const &executor) const;	
};


#endif