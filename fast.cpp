#include <iostream>
using namespace std;

void swaps(int& x, int& y)
{
    int temp = y;
    y = x;
    x = temp;
}

void fast_ub(int* mass, int n)
{
    if (n > 1)
    {
        int pivot = mass[n / 2];
        int i = 0, j = n - 1;
        while (i <= j)
        {
            while (mass[i] < pivot)
                i++;
            while (mass[j] > pivot)
                j--;
            if (i <= j)
            {
                swaps(mass[i], mass[j]);
                i++;
                j--;
            }
        }
        fast_ub(mass, j + 1);
        fast_ub(mass + i, n - i);
    }
}

void fast_ub(int* mass, int n)
{
    if (n > 1)
    {
        int pivot = mass[n / 2];
        int i = 0, j = n - 1;
        while (i <= j)
        {
            while (mass[i] > pivot)
                i++;
            while (mass[j] < pivot)
                j--;
            if (i <= j)
            {
                swaps(mass[i], mass[j]);
                i++;
                j--;
            }
        }
        fast_ub(mass, j + 1);
        fast_ub(mass + i, n - i);
    }
}