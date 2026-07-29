#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, decimal = 0, base = 1;
    cin >> n;
    cout << "Binary: ";
    int arr[n];

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    for (int i = n - 1; i >= 0; i--)
    {
        decimal = decimal + arr[i] * base;
        base = base * 2;
    }
    cout << "Decimal: " << decimal << endl;
    return 0;
}