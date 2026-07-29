#include <iostream>
#include <iomanip>
using namespace std;
double f(double x) {
    return 1.0 / (1.0 + x * x);
}
double trapezoidal(double a, double b, int n) {
    double h = (b - a) / n;
    double sum = f(a) + f(b);
    for (int i = 1; i < n; i++) {
        sum += 2 * f(a + i * h);
    }
    return (h / 2.0) * sum;
}
int main() {
    double a = 0.0;
    double b = 1.0;
    int n = 6;
    cout << "Value of integral is: "
         << fixed << setprecision(3)
         << trapezoidal(a, b, n) << endl;

    return 0;
}