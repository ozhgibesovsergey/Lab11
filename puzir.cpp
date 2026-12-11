#include <iostream>
using namespace std;

void puzir_voz(int* mass, int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = (n - 1); j > i; j--)
        {
            if (mass[j - 1] > mass[j])
            {
                int temp = mass[j - 1];
                mass[j - 1] = mass[j];
                mass[j] = temp;
            }
        }

    }
}
void puzir_ub(int* mass, int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = (n - 1); j > i; j--)
        {
            if (mass[j - 1] < mass[j])
            {
                int temp = mass[j - 1];
                mass[j - 1] = mass[j];
                mass[j] = temp;
            }
        }
    }
}