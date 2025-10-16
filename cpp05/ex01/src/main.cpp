
#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
    try
    {
        Bureaucrat boss("Boss", 1);
        Bureaucrat intern("Intern", 150);
        
        Form contract("Contract", 50, 25);
        Form highrisk("HighRisk", 1, 1);
        
        std::cout << boss << std::endl;
        std::cout << intern << std::endl;
        std::cout << contract << std::endl;
        std::cout << highrisk << std::endl;
        
        std::cout << "\n--- Signing attempts ---" << std::endl;
        
        intern.signForm(contract);
        boss.signForm(contract);
        boss.signForm(highrisk);
        
        std::cout << "\n--- After signing ---" << std::endl;
        std::cout << contract << std::endl;
        std::cout << highrisk << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    
    return 0;
}