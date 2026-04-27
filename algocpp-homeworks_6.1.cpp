#include <iostream>
#include <string>

// Функция для вычисления хэша строки
int simple_string_hash(const std::string& s)
{
    int hash = 0;
    for (char c : s)
    {
        hash += static_cast<int>(c); // Суммируем ASCII-коды символов
    }
    return hash;
}

int main()
{
    std::string input;

    do
    {
        std::cout << "Введите строку: ";
        std::getline(std::cin, input); // Читаем строку с пробелами

        if (input != "exit")
        {
            int hash_value = simple_string_hash(input);
            std::cout << "Наивный хэш строки "" << input << "" = " << hash_value << std::endl;
        }
    } while (input != "exit");

    // Выводим хэш для строки "exit" перед завершением программы
    int exit_hash = simple_string_hash(input);
    std::cout << "Наивный хэш строки "" << input << "" = " << exit_hash << std::endl;

    return 0;
}