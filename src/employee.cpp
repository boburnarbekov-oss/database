#include <string>
#include "../include/employee.h"

std::string Employee::get_name() const{
    return name;
}
int Employee::get_age() const {
    return age;
}
double Employee::get_salary() const {
    return salary;
}

void Employee::change_name(std::string new_name) {
    name = new_name;
}
void Employee::change_age(int new_age) {
    age = new_age;
}
void Employee::change_salary(double new_salary) {
    salary = new_salary;
}

