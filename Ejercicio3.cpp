#include <iostream>
#include <string>
#include <vector>
using namespace std;

void EjecutarPalabras();

int main() {
    EjecutarPalabras();
    cout << endl << "Desarrollado por: Jose Andres Santos Mota" << endl;
    return 0;
}

void EjecutarPalabras() {
    vector<string> palabras;
    string entrada;

    cout << "---------------------------------" << endl;
    cout << "    LISTA DINAMICA DE PALABRAS   " << endl;
    cout << "---------------------------------" << endl;

    do {
        cout << "Ingrese una palabra (Escriba 'fin' para terminar): "<< endl;
        cin >> entrada;
        if(entrada != "fin") {
            palabras.push_back(entrada);
        }
    } while(entrada != "fin");

    if(palabras.empty()) {
        cout << "No se ingresaron palabras." << endl;
        return;
    }

    string Larga = palabras[0];
    string Corta = palabras[0];
    int mayoresDeCinco = 0;

    for(int i = 0; i < palabras.size(); i++) {
        if(palabras[i].length() > Larga.length()) {
            Larga = palabras[i];
        }
        if(palabras[i].length() < Corta.length()) {
            Corta = palabras[i];
        }
        if(palabras[i].length() > 5) {
            mayoresDeCinco++;
        }
    }

    cout << "" << endl;
    cout << "------------- RESULTADDS -------------" << endl;
    cout << "Cantidad total de palabras: " << palabras.size() << endl;
    cout << "La palabra mas larga: " << Larga << endl;
    cout << "La palabra mas corta: " << Corta << endl;
    cout << "Palabras con mas de 5 letras: " << mayoresDeCinco << endl;
    cout << "Palabras en orden inverso:" << endl;
    for(int i = palabras.size() - 1; i >= 0; i--) {
        cout << "- " << palabras[i] << endl;
    }
    cout << "-----------------------------" << endl;
}

