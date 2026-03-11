
#include "employee.h"
#include <map>
#include <fstream> // запись в файл

class Database {
    private:
        std::map<int, Employee> db;
        int counter = 0; //чтобы ключи были уникальными

    public:
        void add_employee(std::string new_name, int age);
        int find_employee(std::string name, int age); // поиск по имени, фамилии и возрасту и возвращает ключ
        void sort_by_salary(); // вывод сотрудников по возрастанию зарплаты
        void show_all(); //показывает всех сотрудников
        void inc_cnt(); // увеличить счётчик counter
        void fire_employee(int key); // удалить сотрудника по ключю 
        void change_salary(int key, double new_salary);
        void change_age(int key, int new_age);
};