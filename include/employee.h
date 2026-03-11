#pragma once
#include <string>

struct Employee { //чтобы можно было менять зарплату и возраст и имя
    private:
        std::string name; //имя и фамилия с больших букв через пробел
        int age = 0;
        double salary = 0; // рубли и копейки
    public:
        Employee() = default;
        Employee(std::string new_name, int new_age) :  name(new_name), age(new_age) {}
        std::string get_name() const;
        int get_age() const;
        double get_salary() const;
        void change_name(std::string new_name);
        void change_age(int new_age);
        void change_salary(double new_salary);
        
};
