#include "Bureaucrat.hpp"
#include "Form.hpp"

int main() {
    std::cout << "=== Valid signing ===\n";
    try {
        Bureaucrat alice("Alice", 5);           // good grade
        Form tax("Tax-42", 10, 3);              // needs grade <=10 to sign
        alice.signForm(tax);                    // should succeed
        std::cout << tax << std::endl;          // show signed status
    } catch (const std::exception& e) {
        std::cout << "Unexpected error: " << e.what() << "\n";
    }

    std::cout << "\n=== Too low to sign ===\n";
    try {
        Bureaucrat bob("Bob", 50);              // too low
        Form vip("VIP", 10, 2);                 // needs grade <=10 to sign
        bob.signForm(vip);                      // will throw inside signForm
        std::cout << vip << std::endl;          // only reached if no throw
    } catch (const std::exception& e) {
        std::cout << "Caught: " << e.what() << "\n";
    }

    std::cout << "\n=== Invalid form construction ===\n";
    try {
        Form bad("BadForm", 0, 5);              // grade out of range => throws
        std::cout << bad << std::endl;
    } catch (const std::exception& e) {
        std::cout << "Construction failed: " << e.what() << "\n";
    }

	    std::cout << "\n=== Too high to sign ===\n";
    try {
        Bureaucrat jaques("Jaques", -1);              // too low
        Form vip("VIP", 10, 2);                 // needs grade <=10 to sign
        jaques.signForm(vip);                      // will throw inside signForm
        std::cout << vip << std::endl;          // only reached if no throw
    } catch (const std::exception& e) {
        std::cout << "Caught: " << e.what() << "\n";
    }

    return 0;
}