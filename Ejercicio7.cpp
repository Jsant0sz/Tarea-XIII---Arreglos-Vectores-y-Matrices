#include <iostream>
#include <string>
using namespace std;

void inicializarTablero(int tablero[5][5]);
void mostrarTablero(int tablero[5][5]);
void colocarPieza(int tablero[5][5]);

int main() {
    int tablero[5][5];

    cout << "---------------------------------" << endl;
    cout << "      TABLERO DE POSICIONES      " << endl;
    cout << "---------------------------------" << endl;

    inicializarTablero(tablero);
    colocarPieza(tablero);
    mostrarTablero(tablero);

    cout << endl << "Desarrollado por: Jose Andres Santos Mota" << endl;
    return 0;
}

void inicializarTablero(int tablero[5][5]) {
    for(int f = 0; f < 5; f++) {
        for(int c = 0; c < 5; c++) {
            tablero[f][c] = 0;
        }
    }
}

void colocarPieza(int tablero[5][5]) {
    int fila, columna;
    bool posicionValida = false;

    do {
        cout << "Ingrese fila (0 a 4): ";
        cin >> fila;
        cout << "Ingrese columna (0 a 4): ";
        cin >> columna;

        if(fila >= 0 && fila < 5 && columna >= 0 && columna < 5) {
            tablero[fila][columna] = 1;
            posicionValida = true;
        } else {
            cout << "" << endl;
            cout << "Error: Rango invalido. Intente de nuevo." << endl;
            return;
        }

    } while(posicionValida == false);
}

void mostrarTablero(int tablero[5][5]) {
    cout << "" << endl;
    cout << "----------- TABLERO --------------" << endl;
    cout << "" << endl;

    for(int f = 0; f < 5; f++) {
        for(int c = 0; c < 5; c++) {
            cout << tablero[f][c] << " ";
        }
        cout << endl;
    }
    cout << "---------------------------------" << endl;
}