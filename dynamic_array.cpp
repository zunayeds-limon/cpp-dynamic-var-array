#include <bits/stdc++.h>
using namespace std;
int main()
{
    //int a[5] // static array 
    int *a = new int[5];
    // dynamic array k function theke return korle purotai pabo.
    for (int i=0; i<5; i++)
    {
        cin >> a[i];
    }
    for (int i=0; i<5; i++)
    {
        cout << a[i] << " ";
    }
    return 0;
}

// 2 facilities of dynamic array:
// dynamic memory fun theke return hole delete hoyna, mane pawa jay
// array er size dynamic memory te barano jay, jeta static memory te jayna