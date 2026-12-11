#include <iostream>
using namespace std;

void prost_vstavki_voz(int* mass, int n)
{
    for (int i = 1; i < n; i++)
    {
        int tmp = mass[i];
        int j = i - 1;
        while (j >= 0 && mass[j] > tmp)
        {
            mass[j + 1] = mass[j];
            j--;
        }
        mass[j + 1] = tmp;
    }
}

void prosе_vstavki_ub(int* mass, int n)
{
    for (int i = 1; i < n; i++)
    {
        int tmp = mass[i];
        int j = i - 1;
        while (j >= 0 && mass[j] < tmp)
        {
            mass[j + 1] = mass[j];
            j--;
        }
        mass[j + 1] = tmp;
    }
}