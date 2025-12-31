//Cuadrado Mágico

#include <iostream>
#include <vector> // Usamos vector para matrices dinámicas (más fácil que arrays puros en C++)
using namespace std;

int main() {
    int n;

    cout << "--- Cuadrado Magico ---" << endl;

    // 1. Pedir tamaño
    do {
        cout << "Introduce el tamano del cuadrado (N): ";
        cin >> n;
        if (n < 2) cout << "El tamaño debe ser al menos 2." << endl;
    } while (n < 2);

    // Creamos la matriz de tamaño NxN
    // vector<vector<int>> es como una lista de listas
    vector<vector<int>> matriz(n, vector<int>(n));

    // 2. Rellenar matriz
    cout << "Introduce los valores de la matriz:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << "Posicion [" << i << "][" << j << "]: ";
            cin >> matriz[i][j];
        }
    }

    // 3. Mostrar matriz
    cout << "\nTu cuadrado:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << matriz[i][j] << "\t"; // \t es un tabulador para que se vea bonito
        }
        cout << endl;
    }

    // 4. Verificar si es Mágico
    bool esMagico = true;
    
    // Calculamos la suma objetivo con la primera fila
    int sumaObjetivo = 0;
    for (int j = 0; j < n; j++) {
        sumaObjetivo += matriz[0][j];
    }

    // Verificar Filas
    for (int i = 0; i < n; i++) {
        int sumaFila = 0;
        for (int j = 0; j < n; j++) {
            sumaFila += matriz[i][j];
        }
        if (sumaFila != sumaObjetivo) {
            esMagico = false;
        }
    }

    // Verificar Columnas
    if (esMagico) {
        for (int j = 0; j < n; j++) {
            int sumaCol = 0;
            for (int i = 0; i < n; i++) {
                sumaCol += matriz[i][j];
            }
            if (sumaCol != sumaObjetivo) {
                esMagico = false;
            }
        }
    }

    // Verificar Diagonales
    if (esMagico) {
        int diag1 = 0, diag2 = 0;
        for (int i = 0; i < n; i++) {
            diag1 += matriz[i][i];
            diag2 += matriz[i][n - 1 - i];
        }
        if (diag1 != sumaObjetivo || diag2 != sumaObjetivo) {
            esMagico = false;
        }
    }

    // 5. Resultado final
    cout << "-------------------------" << endl;
    if (esMagico) {
        cout << "SI es un Cuadrado Magico!" << endl;
        cout << "Suma constante: " << sumaObjetivo << endl;
    } else {
        cout << "NO es un Cuadrado Magico." << endl;
    }

    return 0;
}