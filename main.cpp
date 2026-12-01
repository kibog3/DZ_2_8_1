/*
Задача 1. Считающая функция

Описание

Нужно написать функцию, которая отслеживает, сколько раз она была вызвана за время работы программы.

Ваша задача — написать функцию counting_function так, чтобы программа имела вывод на консоль, как показано ниже.

*/

#include <iostream>
#include <windows.h>

#define COUT std::cout
#define CIN std::cin
#define ENDL std::endl

void counting_function();

int main(int argc, char** argv)
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    for (int i = 0; i < 15; i++)
    {
        counting_function();
    }
}

void counting_function() {
    static int count{};
    COUT << "Количество вызовов функции counting_function(): " << ++count << ENDL;
}