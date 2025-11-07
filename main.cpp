#include "E_P_S.hpp"

// int main()
// {
//     Employee Hopar("Hopar", 5, 3, Role::QA);
//     Hopar.print_info();
//     Intern Hopari_txa("Hopari_Txa", 1, 3, Role::Designer, Hopar);
//     Hopari_txa.print_info();
//     return 0;
// }





int main()
{
    // --- Create some employees ---
    Employee qaLead("Alice", 5, 10, Role::QA);
    Employee designer("Bob", 4, 8, Role::Designer);
    Employee devOps("Charlie", 6, 12, Role::DevOps);

    // --- Create an intern with a mentor ---
    Intern intern("David", 1, 1, Role::Software_Engineer, qaLead);

    // --- Create a middle developer with a team lead ---
    Middle middle("Eve", 3, 6, Role::Software_Engineer, devOps);

    // --- Create a senior with subordinates ---
    Senior senior("Frank", 8, 20, Role::Security_Specialist, { &middle, &intern });

    // --- Make a department and add everyone ---
    Department dept;
    dept.add_new_employee(qaLead);
    dept.add_new_employee(designer);
    dept.add_new_employee(devOps);
    dept.add_new_employee(intern);
    dept.add_new_employee(middle);
    dept.add_new_employee(senior);

    // --- Print info about everyone ---
    std::cout << "----- Employee Info -----\n";
    qaLead.print_info();
    designer.print_info();
    devOps.print_info();
    intern.print_info();
    middle.print_info();
    senior.print_info();

    // --- Payroll test ---
    std::cout << "\n----- Total Payroll -----\n";
    std::cout << dept.total_payroll() << " AMD\n";

    return 0;
}
