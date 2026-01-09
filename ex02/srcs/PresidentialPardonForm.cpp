#include "PresidentialPardonForm.hpp"
#include "Bureaucrat.hpp"

//--------------------------------------
// ------------ Throw Exception --------
//--------------------------------------



//--------------------------------------
// ---------- Canonical Form -----------
//--------------------------------------

PresidentialPardonForm::PresidentialPardonForm() : AForm("Presidential Pardon Default", 25, 5), _target("default")
{
}
PresidentialPardonForm::PresidentialPardonForm(const std::string& target) : AForm("Presidential Pardon",25, 5), _target(target)
{
}
PresidentialPardonForm::~PresidentialPardonForm()
{
}

PresidentialPardonForm &PresidentialPardonForm::operator=(const PresidentialPardonForm &smth)
{
	if (this != &smth)
	{
		_target = smth._target;
	}
	return (*this);
}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm &smth)  : _target(smth._target)
{
}


//--------------------------------------
// ---------- Member Function ----------
//--------------------------------------

void PresidentialPardonForm::Execute(Bureaucrat const &executor) const {
	std::cout << executor.getName() << " executes presidential pardon " << std::endl;
	std::cout << GetTarget() << " has been pardoned by Zaphod Beeblebrox" << std::endl;
}

//--------------------------------------
// -------------- GETTER ---------------
//--------------------------------------

const std::string& PresidentialPardonForm::GetTarget() const{
	return _target;
}

//--------------------------------------
// ------------ Operator ++ ------------
//--------------------------------------

// std::ostream& operator<<(std::ostream &os, const Bureaucrat &smth)
// {
// 	os<< " -Name " << smth.getName() << " -Grade " << smth.getGrade();
// 	return (os);
// }
