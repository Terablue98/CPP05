#include "RobotomyRequestForm.hpp"
#include "Bureaucrat.hpp"
#include <cstdlib>

//--------------------------------------
// ------------ Throw Exception --------
//--------------------------------------



//--------------------------------------
// ---------- Canonical Form -----------
//--------------------------------------

RobotomyRequestForm::RobotomyRequestForm() : AForm("Presidential Pardon Default", 72, 45), _target("default")
{
}
RobotomyRequestForm::RobotomyRequestForm(const std::string& target) : AForm("RobotomyRequestForm",72, 45), _target(target)
{
}
RobotomyRequestForm::~RobotomyRequestForm()
{
}

RobotomyRequestForm &RobotomyRequestForm::operator=(const RobotomyRequestForm &smth)
{
	if (this != &smth)
	{
		_target = smth._target;
	}
	return (*this);
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &smth)  : _target(smth._target)
{
}


//--------------------------------------
// ---------- Member Function ----------
//--------------------------------------

void RobotomyRequestForm::Execute(Bureaucrat const &executor) const {
	std::cout << executor.getName() << " execute the robotomisation " << std::endl;
	std::cout << "Drilling sounds "<< _target << std::endl;

	if ( std::rand() % 2)
		std::cout << _target << " has been robotomised succesfully";
	else
		std::cout << "operation has failed" << std::endl;

}

//--------------------------------------
// -------------- GETTER ---------------
//--------------------------------------

const std::string& RobotomyRequestForm::GetTarget() const{
	return _target;
}

//--------------------------------------
// ------------ Operator ++ ------------
//--------------------------------------