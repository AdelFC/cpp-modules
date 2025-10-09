#include "Base.hpp"
#include <cstdlib>
#include <ctime>

int main()
{
    std::srand(std::time(NULL));

    std::cout << "1 :" << std::endl;

    for (int i = 0; i < 5; i++)
    {
        std::cout << "\n[Test " << i + 1 << "]" << std::endl;

        Base* obj = generate();

        std::cout << "identify(Base* p) : ";
        identify(obj);

        std::cout << "identify(Base& p) : ";
        identify(*obj);

        delete obj;
    }

    std::cout << std::endl;

    return 0;
}
