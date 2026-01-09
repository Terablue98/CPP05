#include "AForm.hpp"
#include "Bureaucrat.hpp"

//--------------------------------------
// ---------- Canonical Form -----------
//--------------------------------------

AForm::AForm() : _namef("default"), _grade_to_sign(75), _grade_to_exec(75),_is_signed(false)
{
	//std::cout << "This " << getName() << "AForm could only be signed by bureaucrats with " << getGradeToSign() << "or less and executed by bureaucrats at " << getGradeToExec() << " or less "<< std::endl;
}

AForm::AForm(const std::string name, const int gradetosign, const int gradetoexec) : _namef(name), _grade_to_sign(gradetosign), _grade_to_exec(gradetoexec), _is_signed(false)
{
	if (gradetosign < 1)
		throw GradeTooHighException();
	if (gradetosign > 150)
		throw GradeTooLowException();
	if (gradetoexec < 1)
		throw GradeTooHighException();
	if (gradetoexec > 150)
		throw GradeTooLowException();
	//std::cout << "This " << getName() << " could only be signed by bureaucrats with " << getGradeToSign() << "or less and executed by bureaucrats at " << getGradeToExec() << " or less "<< std::endl;
}
AForm::~AForm()
{
}

AForm &AForm::operator=(const AForm &smth)
{
	if (this != &smth)
	{
		_is_signed = smth._is_signed;
	}
	return (*this);
}

AForm::AForm(const AForm &smth)  : _namef(smth._namef), _grade_to_sign(smth._grade_to_sign), _grade_to_exec(smth._grade_to_exec), _is_signed(smth._is_signed)
{

}
//--------------------------------------
// ---------- Member Function ----------
//--------------------------------------

void AForm::beSigned(const Bureaucrat& bureaucrat)
{
	if (bureaucrat.getGrade() > _grade_to_sign){
		throw GradeTooLowException();
	}
	_is_signed = true;
}

bool AForm::isSigned() const {
	if(this->_is_signed == true)
		return 1;
	else
		return 0;
}

void AForm::ExecuteCheck(const Bureaucrat& name) const 
{
	if (!isSigned()) throw NotSigned();
	if (name.getGrade() > _grade_to_exec) throw GradeTooLowException();
	Execute(name);
}


//--------------------------------------
// ------------ Throw Exception --------
//--------------------------------------

const char* AForm::GradeTooHighException::what() const throw() {
    return "Form grade is not reachable";
}

const char* AForm::NotSigned::what() const throw() {
	return "The Form isn't signed";
}

const char* AForm::GradeTooLowException::what() const throw() {
    return "Form grade is too low to execute it";
}

//--------------------------------------
// -------------- GETTER ---------------
//--------------------------------------

const std::string& AForm::getName() const{
	return _namef;
}

int AForm::getGradeToExec() const{
	return _grade_to_exec;
}

int AForm::getGradeToSign() const{
	return _grade_to_sign;
}

//--------------------------------------
// ------------ Operator ++ ------------
//--------------------------------------

std::ostream& operator<<(std::ostream& os, const AForm& AForm){
	os <<  AForm.getName() << std::endl << " [signed: " << ( AForm.isSigned() ? "yes" : "no") << "]" << std::endl
	<< " (sign grade: " << AForm.getGradeToSign() << ", exec grade: " << AForm.getGradeToExec() << ")" << std::endl;
	return os;
}