#include <iostream>
using namespace std;

void shell_voz(int* mass, int n)
{
    for (int step = n / 2; step > 0; step /= 2)
        for (int i = step; i < n; i++)
        {
            int tmp = mass[i];
            int j = i;
            while (j >= step && mass[j - step] > tmp)
            {
                mass[j] = mass[j - step];
                j -= step;
            }
            mass[j] = tmp;
        }
}

void shell_ub(int* mass, int n)
{
    for (int step = n / 2; step > 0; step /= 2)
        for (int i = step; i < n; i++)
        {
            int tmp = mass[i];
            int j = i;
            while (j >= step && mass[j - step] < tmp)
            {
                mass[j] = mass[j - step];
                j -= step;
            }
            mass[j] = tmp;
        }
}