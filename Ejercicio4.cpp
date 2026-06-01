#include <iostream>
#include <string>
#include <vector>
using namespace std;

void pedirDatos(vector<int> &original);
void filtrarDatos(vector<int> original, vector<int> &filtrado, int eliminar);
void mostrarVectores(vector<int> original, vector<int> filtrado);

int main() {
    vector<int> original;
    vector<int> filtrado;
    int numeroEliminar;

    cout << "---------------------------------" << endl;
    cout << "   ELIMINACION LOGICA DE DATOS   " << endl;
    cout << "---------------------------------" << endl;

    pedirDatos(original);

    if(original.empty()) {
        cout << "Vector vacio." << endl;
        return 0;
    }

    cout << "Numero a eliminar: ";
    cin >> numeroEliminar;

    filtrarDatos(original, filtrado, numeroEliminar);
    mostrarVectores(original, filtrado);

    cout << endl << "Desarrollado por: Jose Andres Santos Mota" << endl;
    return 0;
}

void pedirDatos(vector<int> &original) {
    int num;
    cout << "Ingrese numeros enteros positivos (Ingrese 0 para terminar):" << endl;
    do {
        cin >> num;
        if(num > 0) {
            original.push_back(num);
        }
    } while(num != 0);
}

void filtrarDatos(vector<int> original, vector<int> &filtrado, int eliminar) {
    for(int i = 0; i < original.size(); i++) {
        if(original[i] != eliminar) {
            filtrado.push_back(original[i]);
        }
    }
}

void mostrarVectores(vector<int> original, vector<int> filtrado) {
    cout << "" << endl;
    cout << "------------- RESULTADDS -------------" << endl;
    cout << "Vector original:" << endl;
    for(int i = 0; i < original.size(); i++) {
        cout << original[i] << " ";
    }
    cout << "" << endl;
    cout << "Vector resultante:" << endl;
    for(int i = 0; i < filtrado.size(); i++) {
        cout << filtrado[i] << " ";
    }
    cout << endl;
    cout << "--------------------------------------" << endl;
}