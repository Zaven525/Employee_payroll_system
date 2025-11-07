#include "E_P_S.hpp"


int Employee::id = 0;

// Employee
void Employee::print_info()
{
    std::cout << "Name: " << _Name << std::endl << "Experience: " << _experience << std::endl << "ID: " << _id << std::endl;
    //<< "Role: " << _role << std::endl;
}