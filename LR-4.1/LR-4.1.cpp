

#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int N, k;
    double P;
    cout << "N = "; cin >> N;

    P = 1;
    k = 1;
    while (k <= N)
    {
        P *= ((1. * k * k) / (1. * N * N)) * cos((1. * N * N) / (1. * k * k));
        k++;
    }
    cout << P << endl;

    P = 1;
    k = 1;
    do {
        P *= ((1. * k * k) / (1. * N * N)) * cos((1. * N * N) / (1. * k * k));
        k++;
    } while (k <= N);
    cout << P << endl;

    P = 1;
    for (k = 1; k <= N; k++)
    {
        P *= ((1. * k * k) / (1. * N * N)) * cos((1. * N * N) / (1. * k * k));
    }
    cout << P << endl;

    P = 1;
    for (k = N; k >= 1; k--)
    {
        P *= ((1. * k * k) / (1. * N * N)) * cos((1. * N * N) / (1. * k * k));
    }
    cout << P << endl;

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
