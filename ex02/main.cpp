#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main() {

	try {
		Bureaucrat john("John", 5);
		ShrubberyCreationForm home("home");
		john.signForm(home);
		std::cout << home << std::endl;
		home.ExecuteCheck(john);
	}
	catch ( const std::exception& e){
		std::cout << e.what()<< "\n";
	}
	std::cout <<std::endl;
	
	
	try {
		Bureaucrat Verde("verde", 3);
		PresidentialPardonForm mike("mike");
		Verde.signForm(mike);
		mike.ExecuteCheck(Verde);
		std::cout << mike << std::endl;
	}
	catch ( const std::exception& e){
		std::cout << e.what()<< "\n";
	}
	std::cout <<std::endl;
	try {
		Bureaucrat Verde("verde", 30);
		PresidentialPardonForm mike("mike");
		Verde.signForm(mike);
		mike.ExecuteCheck(Verde);
		std::cout << mike << std::endl;
	}
	catch ( const std::exception& e){
		std::cout << e.what()<< "\n";
	}
	std::cout <<std::endl;
	
	
	try {
		Bureaucrat tut("tut", 2);
		RobotomyRequestForm nike("nike");
		tut.signForm(nike);
		nike.ExecuteCheck(tut);
		std::cout << nike << std::endl;
	}
	catch ( const std::exception& e){
		std::cout << e.what()<< "\n";
	}

std::cout <<std::endl;
	try {
		Bureaucrat tut("tut", 50);
		RobotomyRequestForm nike("nike");
		tut.signForm(nike);
		nike.ExecuteCheck(tut);
		std::cout << nike << std::endl;
	}
	catch ( const std::exception& e){
		std::cout << e.what()<< "\n";
	}

	std::cout <<std::endl;
	try {
		Bureaucrat oui("oui" ,  38);
		Bureaucrat Verde("verde", 3);
		PresidentialPardonForm mike("mike");
		Verde.signForm(mike);
		mike.ExecuteCheck(oui);
		std::cout << mike << std::endl;
	}
	catch ( const std::exception& e){
		std::cout << e.what()<< "\n";
	}




	return 0;
}