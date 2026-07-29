#include <iostream>
#include <iomanip>
using namespace std;
int main(){
    int n;
    cout << "Enter number of data points: ";
    cin >> n;
    double x[20], y[20][20];
    cout << "Enter x and f(x):\n";
    for (int i = 0; i < n; i++){
        cin >> x[i] >> y[i][0];
    }
    // Backward Difference Table
    for (int j = 1; j < n; j++)
    {
        for (int i = n - 1; i >= j; i--){
            y[i][j] = y[i][j - 1] - y[i - 1][j - 1];
        }
    }
    cout << "\nBackward Difference Table:\n\n";
    cout << setw(10) << "x"
         << setw(12) << "f(x)";

    for (int j = 1; j < n; j++){
        cout << setw(12) << ("Del^" + to_string(j) + "y");
    }
    cout << endl;
    for (int i = 0; i < n; i++)
    {
        cout << setw(10) << x[i];
        for (int j = 0; j <= i && j < n; j++){
            cout << setw(12) << y[i][j];
        }
        cout << endl;
    }
    double value;
    cout << "\nEnter interpolation value: "; 
    cin >> value;
    double h = x[1] - x[0];
    double p = (value - x[n - 1]) / h;
    double result = y[n - 1][0];
    double pterm = 1;
    double fact = 1;
    for (int i = 1; i < n; i++){
        pterm *= (p + i - 1);
        fact *= i;
        result += (pterm * y[n - 1][i]) / fact;
    }
    cout << fixed << setprecision(3);
    cout << "\nInterpolated value = " << result << endl;
    return 0;
}