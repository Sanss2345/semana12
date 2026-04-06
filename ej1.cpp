#include <iostream>
using namespace std;

int main() {
    const int n = 4;
    int A[n][n]; // matriz identidad
    int B[n][n]; // ingresada
    int suma[n][n]; //suma de matrices
    bool identidad = true;

    // 1. Crear matriz identidad
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            if(i == j)
                A[i][j] = 1;
            else
                A[i][j] = 0;
        }
    }

    //ingresar la otra matriz
    cout << "Ingrese la matriz 4x4:\n";
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            cin >> B[i][j];
        }
    }

   //validamos identidad
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            if((i == j and B[i][j] != 1) or (i != j and B[i][j] != 0)) {
                identidad = false;
            }
        }
    }

    if(identidad)
        cout << "La matriz ingresada es identidad\n";
    else
        cout << "La matriz ingresada no es identidad\n";

    // Sumar matrices
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            suma[i][j] = A[i][j] + B[i][j];
        }
    }

    // Imprimir resultado
    cout << "\nMatriz suma:\n";
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            cout << suma[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}