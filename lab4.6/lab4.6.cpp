#include <iostream> 
#include <cmath> 

using namespace std;

int main()
{
    double P, S;
    int n, k;

    P = 1.0;
    n = 1;
    while (n <= 10)
    {
        S = 0;
        k = 1;
        while (k <= n)
        {
            S += 1.0 / (k * k);
            k++;
        }
        P *= sin(S) / (n + sqrt(S));
        n++;
    }
    cout << P << endl;

    P = 1.0;
    n = 1;
    do {
        S = 0;
        k = 1;
        do {
            S += 1.0 / (k * k);
            k++;
        } while (k <= n);
        P *= sin(S) / (n + sqrt(S));
        n++;
    } while (n <= 10);
    cout << P << endl;

    P = 1.0;
    for (n = 1; n <= 10; n++)
    {
        S = 0.0;
        for (k = 1; k <= n; k++)
        {
            S += 1.0 / (k * k);
        }
        P *= sin(S) / (n + sqrt(S));
    }
    cout << P << endl;

    P = 1.0;
    for (n = 10; n >= 1; n--)
    {
        S = 0;
        for (k = n; k >= 1; k--)
        {
            S += 1.0 / (k * k);
        }
        P *= sin(S) / (n + sqrt(S));
    }
    cout << P << endl;

    return 0;
}