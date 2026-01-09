#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"



//--------------------------------------
// ---------- Canonical Form -----------
//--------------------------------------

Intern::Intern(){
	
}

Intern::~Intern(){

}

Intern::Intern(const Intern &a){
	(void)a;
}

Intern &Intern::operator=(const Intern &a){
	(void)a;
	return (*this);
}

//--------------------------------------
// ---------- Member Function ----------
//--------------------------------------

namespace {
	typedef AForm* (*creator_fn)(const std::string &);

	AForm* makeShrub(const std::string &target) { return new ShrubberyCreationForm(target); }
	AForm* makeRobot(const std::string &target) { return new RobotomyRequestForm(target); }
	AForm* makePardon(const std::string &target) { return new PresidentialPardonForm(target); }
}

AForm* Intern::makeform(std::string request, std::string target){
	const std::string names[3] = { "shrubbery creation", "robotomy request", "presidential pardon" };
	const creator_fn creators[3] = { &makeShrub, &makeRobot, &makePardon };

	for (int i = 0; i < 3; ++i) {
		if (request == names[i]) {
			std::cout << "Intern creates " << request << std::endl;
			return creators[i](target);
		}
	}
	throw UnknownException();
}

const char *Intern::UnknownException::what() const throw() {
	return "Unknown form requested";
}
