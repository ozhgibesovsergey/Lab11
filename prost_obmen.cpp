#include <iostream>
using namespace std;

void swaps(int& x, int& y)
{
    int temp = y;
    y = x;
    x = temp;
}

void prost_obmen_ub(int* mass, int n)
{
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (mass[j] > mass[j + 1])
                swaps(mass[j], mass[j + 1]);
}

void prost_obmen_voz(int* mass, int n)
{
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (mass[j] < mass[j + 1])
                swaps(mass[j], mass[j + 1]);
}