#include "E_P_S.hpp"

std::ostream& operator<<(std::ostream& os, Role role)
{
    switch (role)
    {
    case Role::QA:                   return os << "QA";
    case Role::Designer:             return os << "Designer";
    case Role::DevOps:               return os << "DevOps";
    case Role::Software_Engineer:    return os << "Software Engineer";
    case Role::Security_Specialist:  return os << "Security Specialist";
    case Role::Project_Manager:      return os << "Project Manager";
    default:                         return os << "Unknown Role";
    }
}

int Employee::id = 0;

// Employee
void Employee::print_info()
{
    std::cout << "Name: " << _Name << std::endl << "Experience: " << _experience << std::endl << "ID: " << _id << std::endl;
    //<< "Role: " << _role << std::endl;
}

// Intern
void Intern::print_info()
{
    std::cout << "Name: " << _Name << std::endl << "Experience: " << _experience << std::endl << "ID: " << _id << std::endl << "Mentor: " << _mentor->get_Name() << std::endl << calculate_sallary() << std::endl;
}

// Middle
void Middle::print_info()
{
    std::cout << "Name: " << _Name << std::endl << "Experience: " << _experience << std::endl << "ID: " << _id << std::endl << "team_lead: " << _team_lead->get_Name() << std::endl << calculate_sallary() << std::endl;
}

// Senior
void Senior::print_info()
{
    std::cout << "Name: " << _Name << std::endl << "Experience: " << _experience << std::endl << "ID: " << _id << "Sallary: " << calculate_sallary() << std::endl << "Subordinates: " << std::endl;
    for (const auto& elem : _subordinates)
    {
        std::cout << " | " << elem->get_Name() << std::endl;
    }
}

// Department
int Department::total_payroll() const
{
    int payroll = 0;
    for (const auto& elem : _employers)
    {
        payroll += elem->calculate_sallary();
    }
    return payroll;
}