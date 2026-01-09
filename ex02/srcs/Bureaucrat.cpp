#include "Bureaucrat.hpp"
#include "AForm.hpp"

//--------------------------------------
// ---------- Canonical Form -----------
//--------------------------------------

Bureaucrat::Bureaucrat() : _name("default"), _grade(75)
{
	std::cout << "This " << getName() << "bureaucrat is so mid he has " << getGrade() << " grade" << std::endl;
}

Bureaucrat::Bureaucrat(const std::string name, int grade) : _name(name), _grade(grade)
{
	if (grade < 1)
		throw GradeTooHighException();
	if (grade > 150)
		throw GradeTooLowException();
}

Bureaucrat::~Bureaucrat()
{
}

Bureaucrat &Bureaucrat::operator=(const Bureaucrat &smth)
{
	if (this != &smth)
	{
		_grade = smth._grade;
	}
	return (*this);
}

Bureaucrat::Bureaucrat(const Bureaucrat &smth)  : _name(smth._name), _grade(smth._grade)
{

}



//--------------------------------------
// ---------- Member Function ----------
//--------------------------------------

void Bureaucrat::incrementGrade(){
	if (_grade <= 1)
		throw GradeTooHighException();
	// Usage: "1" is the best grade possible, the closer you are from this grade the better you are.
	_grade--;
}

void Bureaucrat::lowerGrade(){
	// Usage: "150" is the worst grade possible, the closer you are from this grade the worse you are.
	if (_grade >=150)
		throw GradeTooLowException();
	_grade++;
}

void Bureaucrat::signForm(AForm& AForm){
	try {
		AForm.beSigned(*this);
		std::cout << _name << " signed " << AForm.getName() << std::endl; 
	}
	catch(const std::exception& e){
		std::cout << _name  << " couldn't sign " << AForm.getName() << " because " << e.what()<< std::endl;
	}
}

//--------------------------------------
// ------------ Throw Exception --------
//--------------------------------------

const char *Bureaucrat::GradeTooLowException::what() const throw() {
	return "Grade is too low, this Bureaucrat is not qualified";
}

const char *Bureaucrat::GradeTooHighException::what() const throw() {
	return "Grade is too high, this Bureaucrat is probably a cheater";
}

//--------------------------------------
// -------------- GETTER ---------------
//--------------------------------------

int Bureaucrat::getGrade() const{
	return _grade;
}

const std::string& Bureaucrat::getName() const{
	return _name;
}

//--------------------------------------
// ------------ Operator ++ ------------
//--------------------------------------

std::ostream& operator<<(std::ostream &os, const Bureaucrat &smth)
{
	os<< " -Name " << smth.getName() << " -Grade " << smth.getGrade();
	return (os);
}
