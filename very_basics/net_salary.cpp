#include <iostream>

int main(){
    float salary, net_salary;
    typedef float percentage_of_allowance;
    typedef float percentage_of_deductions;

    percentage_of_allowance p_o_a;
    percentage_of_deductions p_o_d;
    
    std::cout << "Enter Salary: ";
    std::cin >> salary;

    std::cout << "Enter Percentage of allowance: ";
    std::cin >> p_o_a;

    std::cout << "Enter Percentage of deductions: ";
    std::cin >> p_o_d;
    
    //formula
    net_salary = salary + (salary * p_o_a / 100) - (salary * p_o_d / 100);


    std::cout << "Your Net Salary is : " <<net_salary;
}