#include <iostream>
#include <string>
using namespace std;

void llenarMatriz(int matriz[3][3]);
void buscarValor(int matriz[3][3]);

int main() {
    int matriz[3][3];

    cout << "---------------------------------" << endl;
    cout << "   BUSQUEDA DE VALOR EN MATRIZ   " << endl;
    cout << "---------------------------------" << endl;

    llenarMatriz(matriz);
    buscarValor(matriz);

    cout << endl << "Desarrollado por: Jose Andres Santos Mota" << endl;
    return 0;
}

void llenarMatriz(int matriz[3][3]) {
    cout << "Llene la matriz de 3x3 con enteros:" << endl;
    for(int f = 0; f < 3; f++) {
        for(int c = 0; c < 3; c++) {
            cout << "Posicion [" << f << "][" << c << "]: ";
            cin >> matriz[f][c];
        }
    }
}

void buscarValor(int matriz[3][3]) {
    int buscado;
    bool encontrado = false;

    cout << "" << endl;
    cout << "Numero buscado: ";
    cin >> buscado;

    cout << "" << endl;
    cout << "------------- RESULTADDS --------" << endl;
    for(int f = 0; f < 3; f++) {
        for(int c = 0; c < 3; c++) {
            if(matriz[f][c] == buscado) {
                if(encontrado == false) {
                    cout << "El numero aparece en:" << endl;
                    encontrado = true;
                }
                cout << "Fila " << f << ", columna " << c << endl;
            }
        }
    }

    if(encontrado == false) {
        cout << "El numero no existe en la matriz." << endl;
        return;
    }
    cout << "---------------------------------" << endl;
}