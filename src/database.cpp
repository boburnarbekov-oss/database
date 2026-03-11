#include "../include/database.h"
#include <iostream>
#include <vector>
#include <map>



void Database::add_employee(std::string new_name, int new_age) {
    db.try_emplace(counter++,new_name, new_age);
 }

int Database::find_employee(std::string name, int age) {
    int ans = -1; // не найден
    for (const auto& [key,value] : db) {
        if ((value.get_name() == name ) && (value.get_age() == age) ) {
            ans = key;
            break;
        }
    }
    return ans;
}

void Database::fire_employee(int key) {
    auto it = db.find(key); 
    if (it!=db.end()) {
        db.erase(it);
    } else {
        std::cout <<"такого сотрудника нет! \n";
    }
}

void Database::show_all() {
    for (const auto& [key,value] : db) {
        std::cout << "ключ - " << key << " , имя и фамилия - " << value.get_name() << " , возраст -" << value.get_age() << " \n";
    }
}

void Database::sort_by_salary() { //сортируем по зарплате и выводим
    std::map<double ,std::vector<int>> ok; //map <salary , сотрудники их key в db>
    for (const auto& [key,value]: db) {
        ok[value.get_salary()].push_back(key);
    }
    for (const auto& [salary, vctr_key_db]: ok) {
        for (auto key_db: vctr_key_db) {
            std::cout << "Имя и фамилия - " << db[key_db].get_name() << " , зарплата - " << salary << " \n";
        }
    }
}

void Database::change_salary(int key, double new_salary) {
    db[key].change_salary(new_salary);
}

void Database::change_age(int key, int new_age) {
    db[key].change_age(new_age);
}