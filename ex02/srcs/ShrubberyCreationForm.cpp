#include "ShrubberyCreationForm.hpp"
#include "Bureaucrat.hpp"




//--------------------------------------
// ---------- Canonical Form -----------
//--------------------------------------

ShrubberyCreationForm::ShrubberyCreationForm() : AForm("Shrubbery Creation Form Default", 145, 137), _target("default")
{
}
ShrubberyCreationForm::ShrubberyCreationForm(const std::string& target) : AForm("Shrubbery Creation Form",145, 137), _target(target)
{
}
ShrubberyCreationForm::~ShrubberyCreationForm()
{
}

ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm &smth)
{
	if (this != &smth)
	{
		_target = smth._target;
	}
	return (*this);
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &smth)  : _target(smth._target)
{
}


//--------------------------------------
// ---------- Member Function ----------
//--------------------------------------

void ShrubberyCreationForm::Execute(Bureaucrat const &executor) const {
    //Creates the working directory  HERE
	std::cout << executor.getName() <<  " execute the shrubbery creation form" << std::endl;
	std::string outname = _target + "_shrubbery";
	
	std::ofstream out(outname.c_str());
	if (!out)
	{
		throw outfile_error();
	}
	out << "    /\\"<< std::endl;
	out << "   //\\\\"<< std::endl;
	out << "  ///\\\\\\"<< std::endl;
	out << " ////\\\\\\\\"<< std::endl;
	out << "/////\\\\\\\\\\"<< std::endl;
	out << "    ||    " << std::endl;

	
}
//--------------------------------------
// ------------ Throw Exception --------
//--------------------------------------

const char *ShrubberyCreationForm::outfile_error::what() const throw(){
	return "error outfile problem";
}

//--------------------------------------
// -------------- GETTER ---------------
//--------------------------------------

const std::string& ShrubberyCreationForm::GetTarget() const{
	return _target;
}

//--------------------------------------
// ------------ Operator ++ ------------
//--------------------------------------