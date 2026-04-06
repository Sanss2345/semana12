#include <iostream>
using namespace std;

int main() {
    const int n = 3;
    int principal[n][n] = {
        {1,2,3},
        {4,5,6},
        {7,8,9}
    };

    int transpuesta[n][n];

    // Calcular transpuesta
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            transpuesta[i][j] = principal[j][i];
        }
    }

    // Imprimir original
    cout << "Matriz original:\n";
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            cout << principal[i][j] << "\t";
        }
        cout << endl;
    }

    // Imprimir transpuesta
    cout << "\nMatriz transpuesta:\n";
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            cout << transpuesta[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}