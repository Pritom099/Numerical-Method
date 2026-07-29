#include <iostream>
#include <cmath>
using namespace std;
double g(double x)
{
    return ((1 + cos(x)) / 3);
}
double onePointIteration(double x0, int n){
    double x1;
    for (int i = 1; i <= n; i++){
        x1 = g(x0);
        cout << "Step " << i
             << "  x0 = " << x0
             << "  x1 = " << x1
             << endl;
        // stopping condition
        if (abs(x1 - x0) < 0.0001)
            return x1;

        x0 = x1;
    }
    return x1;
}
int main(){
    double x0, root;
    int n;
    cout << "Enter initial guess: ";
    cin >> x0;
    if(x0 != 3.2){
        cout<<"Invalid guess"<<endl;
    }
    cout << "Enter number of iterations: ";
    cin >> n;
    root = onePointIteration(x0, n);
    cout << "Approximate Root = " << root << endl;
    return 0;
}