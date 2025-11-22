#include <bits/stdc++.h>
using namespace std;
int main ()
{
    int x=10; // eta hocche static variable
    int *p = new int; // eta hocche dynamic variable
    // new keyword ta heap memory te jay, mane jayga dokhol kore. 
    // dynamic var function theke return hole automatic delete hoyna
    // kintu static variable hoye jay.
    *p = 25; // p pointer k derefernce kortechi ekhane
    cout << *p << endl;
    return 0;
}

