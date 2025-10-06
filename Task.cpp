#include <iostream>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, ".UTF-8");
    char symbol;
    int choose_direction, choose_speed;
    cout << "Меню вибору виводу лінії\n";
    cout << "1 - вивести вертикально\n";
    cout << "2 - вивести горизонтально\n";
    cout << "Виберіть напрямок виведення : ";
    cin >> choose_direction;
    cout << "Меню вибору виводу лінії\n";
    cout << "3 - вивести швидко\n";
    cout << "4 - вивести нормально\n";
    cout << "5 - вивести повільно\n";
    cout << "Виберіть швидкість виведення : ";
    cin >> choose_speed;
    cout << "Введіть символ : ";
    cin >> symbol;
    int speed;
    switch (choose_speed)
    {
    case 3:
        speed = 100;
        break;
    case 4:
        speed = 1000;
        break;
    case 5:
        speed = 2000;
        break;
    default:
        speed = 1000;
    }
    switch (choose_direction)
    {
    case 1:
    {
        int height = 10;
        for (int i = 0; i < height; i++)
        {
            cout << symbol << "\n";
            Sleep(speed);
        }
        break;
    }
    case 2: 
    {
        int length = 10;
        for (int i = 0; i < length; i++)
        {
            cout << symbol;
            Sleep(speed);
        }
        cout << "\n";
        break;
    } 
    default:
        cout << "Неправильно вибрано напрямок\n";
    }
    cout << "----------\n";
    srand(time(0));
    int user_score, computer_score;
    int user_res = 0, computer_res = 0;
    cout << "Гра кубики\n";
    for (int i = 0; i < 3; i++)
    {
        cout << "Кубик кидає користувач\n";
        int first_user_dice = 1 + rand() % 6;
        int second_user_dice = 1 + rand() % 6;
        user_score = first_user_dice + second_user_dice;
        cout << "Рахунок користувача = " << user_score << "\n";
        user_res += user_score;
        cout << "Кубик кидає комп'ютер\n";
        int first_computer_dice = 1 + rand() % 6;
        int second_computer_dice = 1 + rand() % 6;
        computer_score = first_computer_dice + second_computer_dice;
        cout << "Рахунок комп'ютера = " << computer_score << "\n";
        computer_res += computer_score;
    }
    cout << "Загальний результат користувача = " << user_res << "\n";
    cout << "Загальний результат комп'ютера = " << computer_res << "\n";
    user_res > computer_res ? cout << "Переміг користувач, його результат = " << user_res << "\n" : cout << "Переміг комп'ютер, його результат = " << computer_res << "\n";
    cout << "---------------------------------------\n";
}
