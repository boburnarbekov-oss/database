#include <iostream>
#include "../include/database.h"

int baza() { //окей
    std::cout << "Здравстуйте, выберите пожалуйста операцию: \n";
    std::cout << "Добавить сотрудника - 1 \n Найти сотрудника - 2 \n Уволить сотрудники - 3 \n Показать всех сотрудников - 4 \n Отсортировать по зарплате и показать - 5 \n Запись в файл - 6 \n Выйти из программы - 7 \n";
    int n;
    while (!(std::cin >> n) || n<1 || n>7) {
        std::cin.clear();
        std::cin.ignore(1000,'\n');
        std::cout << "Некорректный ввод! Попробуйте ещё раз: \n";
    }
    return n;
}

// вместо копирования брать ссылки, функция изменять зарплату, использовать emplace для map вместо присваивания (с копированием потому что ), counter можно увеличить прямо в emplace, исправить некоторые методы на const, закончить работу с файлами, сортирвока через vector+ sort через лямбда выражение
int main() {
    Database fz;
    int flag = 1;
    while (flag) {
        int choice = baza();
        switch (choice) { // ввод гарантированно будет корректный потому что baza проверяет
            case 1: { // добавить сотрудника
                std::cin.ignore(1000, '\n');
                std::cout << "Введите пожалуйста фамилию и имя, и затем возраст\n";
                std::string name;
                int age;
                getline(std::cin, name);
                std::cin >> age;
                fz.add_employee(name,age);
                break;
            }
            case 2: { //найти сотрудника
                std::cin.ignore(1000, '\n');
                std::cout << "Введите пожалуйста фамилию и имя, и затем возраст\n";
                std::string name;
                int age;
                getline(std::cin, name);
                std::cin >> age;
                int ans = fz.find_employee(name,age);
                if (ans == -1) {
                    std::cout << "Такого сотрудника нет \n";
                } else {
                    std::cout << "его id в базе данных - " << ans << " \n ";
                }
                break;
            }
            case 3: {  //уволить сотрудника
                std::cout << "Пожалуйста введите id сотрудника в базе данных: \n";
                int id;
                std::cin >> id;
                fz.fire_employee(id);
                break;
            }
            case 4: { // показать всех сотрудников 
                fz.show_all();
                break;
            }
            case 5: { // отсортировать по зарплате и показать
                fz.sort_by_salary();
                break;
            }
            case 6: { //записать в файл
                std::cout << "Извините , мы ещё не реализовали такую функцию \n";
                break;
            }
            case 7: {
                std::cout << "Хорошего дня! \n";
                flag = 0;
                break;
            }
        }
        std::cout <<"\n";
    }
    std::cout << "Программа завершилась\n";
    return 0;
}