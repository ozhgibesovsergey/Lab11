#include <iostream>
using namespace std;

void swaps(int& x, int& y)
{
    int temp = y;
    y = x;
    x = temp;
}

void kvadr_ub(int* mass, int n) 
{
    for (int i = 0; i < n - 1; i++) 
    {
        int idx = i;
        for (int j = i + 1; j < n; j++)
            if (mass[j] > mass[idx])
                idx = j;
        if (idx != i)
            swaps(mass[i], mass[idx]);
    }
}


void kvadr_voz(int* mass, int n) 
{
    for (int i = 0; i < n - 1; i++) 
    {
        int idx = i;
        for (int j = i + 1; j < n; j++)
            if (mass[j] < mass[idx])
                idx = j;
        if (idx != i)
            swaps(mass[i], mass[idx]);

    }
}