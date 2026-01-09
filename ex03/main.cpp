#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "Intern.hpp"

int main() {
	std::cout <<std::endl;
	try {
		Bureaucrat bigboss("bigboss", 1);
	Intern someRandomIntern;
	AForm* rrf;
	rrf = someRandomIntern.makeform("robotomy request", "Bender");
	bigboss.signForm(*rrf);
	rrf->ExecuteCheck(bigboss);
	delete rrf;
	}
	catch ( const std::exception& e){
		std::cout << e.what()<< "\n";
	}
	


	std::cout <<std::endl;
	try {
	Intern someRandomIntern;
	AForm* rrf;
	rrf = someRandomIntern.makeform("robotomy request", "Bender");
	delete rrf;
	}
	catch ( const std::exception& e){
		std::cout << e.what()<< "\n";
	}

	




	return 0;
}