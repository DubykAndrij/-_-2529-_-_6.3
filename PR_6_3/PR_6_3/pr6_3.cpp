#include <iostream>
#include <iomanip> 

using namespace std;


void PrintArray(const int* a, const int size);
int SumOfSquares(const int* a, const int size);

template <typename T>
void PrintArray(const T* a, const int size);

template <typename T>
T SumOfSquares(const T* a, const int size);

int main()
{
    cout << "=== PROJECT 1: ITERATIVE METHOD ===\n" << endl;

    const int n = 5;
    int a[n] = { 2, -3, 5, 0, 4 };

    cout << "Array A (int): ";
    PrintArray(a, n);

    int s1 = SumOfSquares(a, n);
    cout << "Sum of squares (int function): " << s1 << endl;
    cout << "-----------------------------------" << endl;

    const int m = 5;
    double b[m] = { 1.5, 2.0, -1.5, 3.0, 0.5 };

    cout << "Array B (double): ";
    PrintArray(b, m);

    double s2 = SumOfSquares(b, m);
    cout << "Sum of squares (template function): " << s2 << endl;

    int s3 = SumOfSquares<int>(a, n);
    cout << "Sum of squares (template call for Array A): " << s3 << endl;

    return 0;
}

void PrintArray(const int* a, const int size)
{
    cout << "[ ";
    for (int i = 0; i < size; i++)
    {
        cout << setw(4) << a[i];
    }
    cout << " ]" << endl;
}

int SumOfSquares(const int* a, const int size)
{
    int sum = 0;
    for (int i = 0; i < size; i++)
    {
        sum += a[i] * a[i];
    }
    return sum;
}

template <typename T>
void PrintArray(const T* a, const int size)
{
    cout << "[ ";
    for (int i = 0; i < size; i++)
    {
        cout << setw(6) << a[i];
    }
    cout << " ]" << endl;
}

template <typename T>
T SumOfSquares(const T* a, const int size)
{
    T sum = T();
    for (int i = 0; i < size; i++)
    {
        sum += a[i] * a[i];
    }
    return sum;
}