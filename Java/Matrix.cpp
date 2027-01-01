
#include <iostream>
using namespace std;

int main() {

    int a[2][2], b[2][2];
    int sum[2][2], sub[2][2];

    // Input first matrix
    cout << "Enter first matrix:" << endl;

    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            cin >> a[i][j];
        }
    }

    // Input second matrix
    cout << "Enter second matrix:" << endl;

    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            cin >> b[i][j];
        }
    }

    // Addition and subtraction
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            sum[i][j] = a[i][j] + b[i][j];
            sub[i][j] = a[i][j] - b[i][j];
        }
    }

    // Display addition
    cout << "Matrix Addition:" << endl;

    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            cout << sum[i][j] << " ";
        }
        cout << endl;
    }

    // Display subtraction
    cout << "Matrix Subtraction:" << endl;

    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            cout << sub[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
