#include "Form.hpp"
#include "Bureaucrat.hpp"

Form::Form() : _namef("default"), _grade_to_sign(75), _grade_to_exec(75),_is_signed(false)
{
	std::cout << "This " << getName() << "Form could only be signed by bureaucrats with " << getGradeToSign() << "or less and executed by bureaucrats at " << getGradeToExec() << " or less "<< std::endl;
}

Form::Form(const std::string name, const int gradetosign, const int gradetoexec) : _namef(name), _grade_to_sign(gradetosign), _grade_to_exec(gradetoexec), _is_signed(false)
{
	if (gradetosign < 1)
		throw GradeTooHighException();
	if (gradetosign > 150)
		throw GradeTooLowException();
	if (gradetoexec < 1)
		throw GradeTooHighException();
	if (gradetoexec > 150)
		throw GradeTooLowException();
	std::cout << "This " << getName() << "Form could only be signed by bureaucrats with " << getGradeToSign() << "or less and executed by bureaucrats at " << getGradeToExec() << " or less "<< std::endl;
}

Form &Form::operator=(const Form &smth)
{
	if (this != &smth)
	{
		_is_signed = smth._is_signed;
	}
	return (*this);
}

Form::Form(const Form &smth)  : _namef(smth._namef), _grade_to_sign(smth._grade_to_sign), _grade_to_exec(smth._grade_to_exec), _is_signed(smth._is_signed)
{

}

Form::~Form()
{
}
bool Form::isSigned() const {
	if(this->_is_signed == true)
		return 1;
	else
		return 0;
}

void Form::beSigned(const Bureaucrat& bureaucrat)
{
	if (bureaucrat.getGrade() > _grade_to_sign){
		throw GradeTooLowException();
	}
	_is_signed = true;
}
const std::string& Form::getName() const{
	return _namef;
}

int Form::getGradeToExec() const{
	return _grade_to_exec;
}

int Form::getGradeToSign() const{
	return _grade_to_sign;
}

const char* Form::GradeTooHighException::what() const throw() {
    return "Form grade is not reachable";
}

const char* Form::GradeTooLowException::what() const throw() {
    return "Form grade  is to low";
}

std::ostream& operator<<(std::ostream& os, const Form& form){
	os << " Form " <<  form.getName() << std::endl << " [signed: " << ( form.isSigned() ? "yes" : "no") << "]" << std::endl
	<< " (sign grade: " << form.getGradeToSign() << ", exec grade: " << form.getGradeToExec() << ")" << std::endl;
	return os;
}