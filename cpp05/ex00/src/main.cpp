#include "Bureaucrat.hpp"

int main()
{
    try
    {
        Bureaucrat mario("Mario", 2);
        std::cout << mario << std::endl;
        
        mario.incrementGrade();
        std::cout << "After promotion: " << mario << std::endl;
        
        mario.incrementGrade();
    }
    catch (std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    
    try
    {
        Bureaucrat luigi("Luigi", 151);
    }
    catch (std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    
    return 0;
}
