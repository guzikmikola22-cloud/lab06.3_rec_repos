#include <iostream>
#include <iomanip>
#include <time.h>

using namespace std;

void Create(int* a, const int size, const int Low, const int High, int i)
{
    a[i] = Low + rand() % (High - Low + 1);
    if (i < size - 1)
        Create(a, size, Low, High, i + 1);
}

template <typename T>
void CreateTemplate(T* a, const int size, const T Low, const T High, int i)
{
    a[i] = Low + (T)(rand() % (int)((High - Low) * 10.)) / 10.0;
    if (i < size - 1)
        CreateTemplate(a, size, Low, High, i + 1);
}

void Print(int* a, const int size, int i)
{
    cout << setw(6) << a[i];
    if (i < size - 1)
        Print(a, size, i + 1);
    else
        cout << endl;
}

template <typename T>
void PrintTemplate(T* a, const int size, int i)
{
    cout << setw(6) << a[i];
    if (i < size - 1)
        PrintTemplate(a, size, i + 1);
    else
        cout << endl;
}

// --- 15 варіант: Кількість парних елементів ---

int CountEven(int* a, const int size, int i)
{
    if (i >= size)
        return 0;

    int current = (a[i] % 2 == 0) ? 1 : 0;
    return current + CountEven(a, size, i + 1);
}

template <typename T>
int CountEvenTemplate(T* a, const int size, int i)
{
    if (i >= size)
        return 0;

    int current = ((int)a[i] % 2 == 0) ? 1 : 0;
    return current + CountEvenTemplate(a, size, i + 1);
}

int main()
{
    srand((unsigned)time(NULL));

    const int n = 10;
    const int Low = -20;
    const int High = 20;

    int a[n];

    Create(a, n, Low, High, 0);

    cout << "1. Array:";
    Print(a, n, 0);

    int k1 = CountEven(a, n, 0);
    cout << "Count of even: " << k1 << endl;
    cout << endl;

    double b[n];

    CreateTemplate<double>(b, n, Low, High, 0);

    cout << "2. ArrayTemplate:";
    PrintTemplate<double>(b, n, 0);

    int k2 = CountEvenTemplate<double>(b, n, 0);
    cout << "Count of even Template: " << k2 << endl;

    return 0;
}