#include "Serializer.hpp"
#include <iostream>

int main()
{
    Data originalData;
    originalData.id = 42;
    originalData.name = "Test";
    originalData.value = 424242;

    std::cout << "Data original :" << std::endl;
    std::cout << "  Adress : " << &originalData << std::endl;
    std::cout << "  id      : " << originalData.id << std::endl;
    std::cout << "  name    : " << originalData.name << std::endl;
    std::cout << "  value   : " << originalData.value << std::endl;
    std::cout << std::endl;

    uintptr_t serialized = Serializer::serialize(&originalData);
    std::cout << "After serialization :" << std::endl;
    std::cout << "  uintptr_t : " << serialized << std::endl;
    std::cout << std::endl;

    Data* deserialized = Serializer::deserialize(serialized);
    std::cout << "After deserialization :" << std::endl;
    std::cout << "  Adress : " << deserialized << std::endl;
    std::cout << "  id      : " << deserialized->id << std::endl;
    std::cout << "  name    : " << deserialized->name << std::endl;
    std::cout << "  value   : " << deserialized->value << std::endl;
    std::cout << std::endl;

    if (deserialized == &originalData)
    {
        std::cout << " SUCCESS !" << std::endl;
        std::cout << "  Adresse originale    : " << &originalData << std::endl;
        std::cout << "  Adresse désérialisée : " << deserialized << std::endl;
    }
    else
    {
        std::cout << " FAILURE !" << std::endl;
    }

    return 0;
}
