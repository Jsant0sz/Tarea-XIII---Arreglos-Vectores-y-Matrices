#include <iostream>
#include <string>
using namespace std;

void solicitarNumeros(int numeros[]);
void buscarRepetidos(int numeros[]);

int main() {
    int numeros[10];

    cout << "---------------------------------" << endl;
    cout << "  DETECTOR DE NUMEROS REPETIDOS  " << endl;
    cout << "---------------------------------" << endl;

    solicitarNumeros(numeros);
    buscarRepetidos(numeros);

    cout << endl << "Desarrollado por: Jose Andres Santos Mota" << endl;
    return 0;
}

void solicitarNumeros(int numeros[]) {
    cout << "Ingrese 10 numeros enteros:" << endl;
    for(int i = 0; i < 10; i++) {
        cout << "Numero " << i + 1 << ": ";
        cin >> numeros[i];
    }
}

void buscarRepetidos(int numeros[]) {
    bool yaImpreso[10];
    bool banderaRepetidos = false;

    for(int i = 0; i < 10; i++) {
        yaImpreso[i] = false;
    }

    for(int i = 0; i < 10; i++) {
        for(int j = i + 1; j < 10; j++) {
            if(numeros[i] == numeros[j]) {
                banderaRepetidos = true;
            }
        }
    }

    cout << "" << endl;
    cout << "---------------------------------" << endl;
    cout << "RESULTADOS  " << endl;
    cout << "" << endl;
    if(banderaRepetidos == true) {
        cout << "Existen numeros repetidos." << endl;
        cout << "Numeros repetidos encontrados:" << endl;

        for(int i = 0; i < 10; i++) {
            for(int j = i + 1; j < 10; j++) {
                if(numeros[i] == numeros[j] && yaImpreso[i] == false) {
                    cout << numeros[i] << endl;

                    for(int k = 0; k < 10; k++) {
                        if(numeros[k] == numeros[i]) {
                            yaImpreso[k] = true;
                        }
                    }
                }
            }
        }
    } else {
        cout << "No existen numeros repetidos." << endl;
    }
    cout << "--------------------------------" << endl;
}