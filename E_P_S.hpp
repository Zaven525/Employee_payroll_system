#pragma once
#include <iostream>

enum class Role 
{
    QA,
    Designer,
    DevOps,
    Software_Engineer,
    Security_Specialist,
    Project_Manager
};

class Employee
{
private:
    std::string _Name;
    int _experience;
    int _projects;
    const int _id;
    static int id;
    Role _role;
public:
    Employee(std::string Name, int experience, int projects, Role role) : _Name{Name}, _experience{experience}, _projects{projects}, _id{id++}, _role{role} {}
    virtual ~Employee() = default;
    virtual void print_info();
    virtual int calculate_sallary() {};
    std::string get_Name() { return _Name; }
};

class Intern : public Employee
{
private:
    Employee* _mentor;
    int _salary = 120000;
public:
    Intern(Employee &mentor) : _mentor{&mentor} {}
    virtual void print_info() override;
    virtual int calculate_sallary() override { return _salary; }
};

