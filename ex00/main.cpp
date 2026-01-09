#include "Bureaucrat.hpp"

int main()
{
	try {
		Bureaucrat a("Alibaba", 0);
		std::cout << a << std::endl;
	}
	catch (const Bureaucrat::GradeTooHighException &smth){
		std::cout<< "Alibaba error : " << smth.what() << std::endl;
	}
	catch ( const std::exception &smth) {
		std::cout << smth.what() << std::endl;
	}
	
	try{
		Bureaucrat b("Bernard", 150);
		b.lowerGrade();
		std::cout << b << std::endl;
	}
	catch ( const Bureaucrat::GradeTooLowException &smth){
		std::cout<< "Bernard error: " << smth.what() << std::endl;
	}
	catch (const std::exception &smth){
		std::cout <<smth.what() << std::endl;
	}

	try{
		Bureaucrat c("Charlot", 43);
		c.lowerGrade();
		std::cout << c << std::endl;
	}
	catch ( const Bureaucrat::GradeTooLowException &smth){
		std::cout<< "Bernard error: " << smth.what() << std::endl;
	}
	catch (const std::exception &smth){
		std::cout <<smth.what() << std::endl;
	}

}