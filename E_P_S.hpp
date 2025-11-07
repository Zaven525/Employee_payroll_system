#pragma once
#include <iostream>
#include <vector>
#include <initializer_list>

enum class Role 
{
    QA,
    Designer,
    DevOps,
    Software_Engineer,
    Security_Specialist,
    Project_Manager
};
std::ostream& operator<<(std::ostream& os, Role role);

class Employee
{
protected:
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
public:
    Intern(std::string Name, int experience, int projects, Role role, Employee &mentor) : Employee(Name, experience, projects, role), _mentor{&mentor} {}
    virtual void print_info() override;
    virtual int calculate_sallary() override { return 120000; }
};

class Middle : public Employee
{
private:
    Employee* _team_lead;
public:
    Middle(std::string Name, int experience, int projects, Role role, Employee &team_lead) : Employee(Name, experience, projects, role), _team_lead{&team_lead} {}
    virtual void print_info() override;
    virtual int calculate_sallary() override { return 120000 * _experience * _projects; }
};

class Senior : public Employee
{
private:
    std::vector<Employee *> _subordinates;
public:
    Senior(std::string Name, int experience, int projects, Role role, std::initializer_list<Employee*> subordinates) : Employee(Name, experience, projects, role), _subordinates{subordinates} {}
    virtual void print_info() override;
    virtual int calculate_sallary() override { return 120000 * _experience * _projects * std::size(_subordinates); }
};

class Department 
{
private:
    std::vector<Employee *> _employers;
public:
    void add_new_employee(Employee &employee) { _employers.push_back(&employee); }
    int total_payroll() const;
};

