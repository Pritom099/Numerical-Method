#include <iostream>
#include <cmath>
using namespace std;
double f(double x){
   return x*x*x - 4;
}
double bisection(double a, double b, int n)
{
    double c;
    for (int i = 1; i <= n; i++){
        c = (a*f(b) - b*f(a)) / (f(b) - f(a));
        cout << "Step " << i << "  a=" << a << "  b=" << b << "  c=" << c << "  f(c)=" << f(c)
             << endl;
        if (f(c) == 0)
            return c;
        else if (f(a) * f(c) < 0)
            b = c;
        else
            a = c;
    }
    return c;
}
int main(){
    double a, b, root;
    int n;
    cout << "Enter a: ";
    cin >> a;
    cout << "Enter b: ";
    cin >> b;
    cout << "Enter number of iterations: ";
    cin >> n;
    if (f(a) * f(b) > 0){
        cout << "Root is not available!" << endl;
        return 0;
    }
    root = bisection(a, b, n);
    cout << "Approximate Root = " << root << endl;
    return 0;
}