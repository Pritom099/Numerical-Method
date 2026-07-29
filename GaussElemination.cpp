#include <iostream>
using namespace std;
int main() {
    float a[3][4];
    float x, y, z;
    cout << "Enter the augmented matrix:\n";
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            cin >> a[i][j];
        }
    }
    for (int i = 0; i < 2; i++) {
        if (a[i][i] == 0) {
            for (int r = i + 1; r < 3; r++) {
                if (a[r][i] != 0) {
                    for (int c = 0; c < 4; c++) {
                        swap(a[i][c], a[r][c]);
                    }
                    break;
                }
            }
        }
        for (int j = i + 1; j < 3; j++) {
            float ratio = a[j][i] / a[i][i];
            for (int k = 0; k < 4; k++) {
                a[j][k] = a[j][k] - ratio * a[i][k];
            }
        }
    }
    z = a[2][3] / a[2][2];
    y = (a[1][3] - a[1][2] * z) / a[1][1];
    x = (a[0][3] - a[0][2] * z - a[0][1] * y) / a[0][0];
    cout << "\nSolution:\n";
    cout << "x = " << (int)x << endl;
    cout << "y = " << (int)y << endl;
    cout << "z = " << (int)z << endl;
    return 0;
}