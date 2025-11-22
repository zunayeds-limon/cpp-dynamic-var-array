#include <bits/stdc++.h>
using namespace std;

int* fun ()
{
    // int a[5]; //static array declaration
    int *a = new int[5];
    for (int i=0; i<5; i++)
    {
        cin >> a[i];
    }
    return a;
}

// array normally pointer hisebe return hoy always.

int main()
{
    int* x = fun();
    for (int i=0; i<5; i++)
    {
        cout << x[i] << " ";
    }
}