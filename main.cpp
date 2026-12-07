// Name : Ummat Davrishov
// Program Name : CIS 1202 101
// Date : 12/5/2026

#include <iostream>
#include <cmath>
using namespace std;

template <typename T>
T half(T num)
{
    return num / 2;
}

// explicit function for int values to handle rounding properly.
int half(int num){
    return static_cast<int>(round(static_cast<double>(num) / 2.0));
}

int main()
{
    double a = 7.0;
    float b = 5.0f;
    int c = 3;

    cout << half(a) << endl;
    cout << half(b) << endl;
    cout << half(c) << endl;

    return 0;
}