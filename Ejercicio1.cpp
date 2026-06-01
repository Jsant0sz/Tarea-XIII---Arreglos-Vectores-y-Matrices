#include <iostream>
#include <string>
using namespace std;

void ingresarTemperaturas(float temps[]);
void mostrarResultados(float temps[]);

int main() {
    float temperaturas[7];

    cout << "---------------------------------" << endl;
    cout << "     ANALISIS DE TEMPERATURAS    " << endl;
    cout << "---------------------------------" << endl;

    ingresarTemperaturas(temperaturas);
    mostrarResultados(temperaturas);

    cout << endl << "Desarrollado por: Jose Andres Santos Mota" << endl;
    return 0;
}

void ingresarTemperaturas(float temps[]) {
    for(int i = 0; i < 7; i++) {
        cout << "Ingrese la temperatura del dia (Solo el numero)" << i + 1 << ": ";
        cin >> temps[i];
    }
}

void mostrarResultados(float temps[]) {
    float maxima = temps[0];
    float minima = temps[0];
    float suma = 0;
    float promedio = 0;
    int arribaPromedio = 0;
    int debajoPromedio = 0;

    for(int i = 0; i < 7; i++) {
        if(temps[i] > maxima) {
            maxima = temps[i];
        }
        if(temps[i] < minima) {
            minima = temps[i];
        }
        suma = suma + temps[i];
    }

    promedio = suma / 7;

    for(int i = 0; i < 7; i++) {
        if(temps[i] > promedio) {
            arribaPromedio++;
        } else if(temps[i] < promedio) {
            debajoPromedio++;
        }
    }

    cout << "" << endl;
    cout << "-------- RESULTADOS --------" << endl;
    cout << "Temperaturas ingresadas: ";
    for(int i = 0; i < 7; i++) {
        cout << temps[i] << "  ";
    }
    cout << endl;
    cout << "Temperatura mas alta: " << maxima << " C.F" << endl;
    cout << "Temperatura mas baja: " << minima << " C.F" << endl;
    cout << "Promedio semanal: " << promedio << " C.F" << endl;
    cout << "Dias arriba del promedio: " << arribaPromedio << endl;
    cout << "Dias debajo del promedio: " << debajoPromedio  << endl;
}