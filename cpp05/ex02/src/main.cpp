
#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main()
{
    try
    {
        Bureaucrat boss("Boss", 1);
        Bureaucrat intern("Intern", 150);
        
        ShrubberyCreationForm shrub("garden");
        std::cout << shrub << std::endl;
        
        boss.signForm(shrub);
        boss.executeForm(shrub);
        
        intern.executeForm(shrub);
    }
    catch (std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    
    try
    {
        Bureaucrat manager("Manager", 40);
        RobotomyRequestForm robot("Bender");
        
        std::cout << robot << std::endl;
        manager.signForm(robot);
        manager.executeForm(robot);
    }
    catch (std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    
    try
    {
        Bureaucrat boss("Boss", 1);
        PresidentialPardonForm pardon("Arthur");
        
        std::cout << pardon << std::endl;
        boss.signForm(pardon);
        boss.executeForm(pardon);
    }
    catch (std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    
    return 0;
}