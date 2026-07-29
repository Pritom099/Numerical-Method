#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cout << "Decimal: ";
    cin >> n;
    int arr[30];
    int i = 0;
    if (n == 0)
    {
        cout << 0 << endl;
        return 0;
    }
    while (n > 0)
    {
        arr[i] = n % 2;
        n = n / 2;
        i++;
    }
    cout << "Binary: ";
    for (int j = i - 1; j >= 0; j--)
    {
        cout << arr[j];
    }
    cout << endl;
    return 0;
}