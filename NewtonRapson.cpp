#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
double f(double x){
    return 3 * x - cos(x) - 1;
}
double df(double x){
    return 3 + sin(x);
}
int main(){
    double x0, x1, error = 0.001;
    int a,b;
    cout << "Enter a: ";
    cin >> a;
    cout << "Enter b: ";
    cin >> b;
    if (f(a) * f(b) > 0){
        cout << "Root is not available!" << endl;
        return 0;
    }
    x0=a;
    for (int i = 1; i <= 100; i++){
        x1 = x0 - f(x0) / df(x0);
         cout << fixed << setprecision(3);
        cout << "Iteration " << i
             << " : x = " << x1 << endl;
        if (fabs(x1 - x0) < error){
             cout << fixed << setprecision(3);
            cout << "\nRoot = " << x1 << endl;
            break;
        }
        x0 = x1;
    }
    return 0;
}