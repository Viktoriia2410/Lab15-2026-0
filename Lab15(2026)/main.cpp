
#include <iostream>
#include <queue>
#include <string>
#include <clocale>

using namespace std;

int main()
{
    setlocale(LC_ALL, "ukr");

    // Створення черги символів
    queue<char> symbols;
    string text;

    cout << "Введіть текст: ";
    getline(cin, text);

    // Додавання символів у чергу
    for (char c : text)
    {
        symbols.push(c);
    }

    int count = 0;

    cout << "\nЕлементи черги:\n";

    // Перегляд елементів черги
    while (!symbols.empty())
    {
        char c = symbols.front();

        cout << c << " ";

        // Перевірка, чи є символ англійською літерою
        if ((c >= 'a' && c <= 'z') ||
            (c >= 'A' && c <= 'Z'))
        {
            // Перевірка на приголосну літеру
            if (c != 'a' && c != 'e' && c != 'i' &&
                c != 'o' && c != 'u' && c != 'y' &&
                c != 'A' && c != 'E' && c != 'I' &&
                c != 'O' && c != 'U' && c != 'Y')
            {
                count++;
            }
        }

        // Видалення першого елемента черги
        symbols.pop();
    }

    cout << "\n\nКількість приголосних літер: "
        << count << endl;

    cout << "\nНатисніть Enter для завершення...";
    cin.get();

    return 0;
}
