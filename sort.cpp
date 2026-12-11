#include <iostream>
#include <ctime>
#include "Header.h"

using namespace std;

void random(int n, int* mass)
{
    for (int i = 0; i < n; i++)
    {
        mass[i] = rand() % 201 - 100;
    }
}

void vivod(int n, int* mass)
{
    for (int i = 0; i < n; i++)
    {
        cout << mass[i] << "\t";
    }
    cout << endl;
}

int main()
{
    setlocale(LC_ALL, "rus");
    srand(time(NULL));

    cout << "Введите размер массива: ";
    int n;
    cin >> n;

    int* mass = new int[n];
    random(n, mass);

    bool flag = true;
    while (flag)
    {
        cout << "\nВыберите действие:" << endl;
        cout << "1. Простые вставки по возрастанию" << endl;
        cout << "2. Простые вставки по убыванию" << endl;
        cout << "3. Простой обмен по возрастанию" << endl;
        cout << "4. Простой обмен по убыванию" << endl;
        cout << "5. Пузырьковая сортировка по возрастанию" << endl;
        cout << "6. Пузырьковая сортировка по убыванию" << endl;
        cout << "7. Сортировка Шелла по возрастанию" << endl;
        cout << "8. Сортировка Шелла по убыванию" << endl;
        cout << "9. Квадратичная сортировка по возрастанию" << endl;
        cout << "10. Квадратичная сортировка по убыванию" << endl;
        cout << "11. Быстрая сортировка по возрастанию" << endl;
        cout << "12. Быстрая сортировка по убыванию" << endl;
        cout << "13. Выход" << endl;

        int deist;
        cin >> deist;

        if (deist >= 1 && deist <= 12)
        {
            cout << "Исходный массив:" << endl;
            vivod(n, mass);
        }

        switch (deist)
        {
        case 1:  prost_vstavki_voz(mass, n); break;
        case 2:  prost_vstavki_ub(mass, n); break;
        case 3:  prost_obmen_voz(mass, n); break;
        case 4:  prost_obmen_ub(mass, n); break;
        case 5:  puzir_voz(mass, n); break;
        case 6:  puzir_ub(mass, n); break;
        case 7:  shell_voz(mass, n); break;
        case 8:  shell_ub(mass, n); break;
        case 9:  kvadr_voz(mass, n); break;
        case 10: kvadr_ub(mass, n); break;
        case 11: fast_voz(mass, n); break;
        case 12: fast_ub(mass, n); break;
        case 13:
            cout << "Завершение программы" << endl;
            flag = false;
            break;
        default:
            cout << "Неверный пункт меню!" << endl;
            break;
        }

        if (deist >= 1 && deist <= 12)
        {
            cout << "Отсортированный массив:" << endl;
            vivod(n, mass);
            random(n, mass);
        }
    }
    return 0;
}
