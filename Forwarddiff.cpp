#include <iostream>
#include <iomanip>
using namespace std;
int main(){
    int n;
    cout << "Enter number of data points: ";
    cin >> n;
    double x[20], y[20][20];
    cout << "\nEnter x and f(x):\n";
    for(int i=0; i<n; i++){
        cin >> x[i] >> y[i][0];
    }
    // Forward Difference Table
    for(int j=1; j<n; j++)
    {
        for(int i=0; i<n-j; i++){
            y[i][j] = y[i+1][j-1] - y[i][j-1];
        }
    }
    cout << "\nForward Difference Table:\n\n";
    cout << setw(10) << "x"
         << setw(12) << "f(x)";

    for(int j=1; j<n; j++){
        cout << setw(12) << ("Del^" + to_string(j) + "y");
    }
    cout << endl;
    for(int i=0; i<n; i++)
    {
        cout << setw(10) << x[i];
        for(int j=0; j<n-i; j++){
            cout << setw(12) << y[i][j];
        }
        cout << endl;
    }
    double value;
    cout << "\nEnter value of x to interpolate: ";
    cin >> value;
    double h = x[1]-x[0];
    double p = (value-x[0])/h;
    double result = y[0][0];
    double pterm = 1;
    double fact = 1;
    for(int i=1; i<n; i++)
    {
        pterm *= (p-(i-1));
        fact *= i;
        result += (pterm*y[0][i])/fact;
    }
    cout << fixed << setprecision(3);
    cout << "\nInterpolated value at x = "
         << value << " is = "
         << result << endl;

    return 0;
}