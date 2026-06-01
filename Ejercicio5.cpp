#include <iostream>
#include <string>
using namespace std;

void ingresarNotas(float notas[4][3]);
void calcularYMostrar(float notas[4][3]);

int main() {
    float notas[4][3];

    cout << "---------------------------------------" << endl;
    cout << "     MATRIZ DE NOTAS Y EVALUACIONES    " << endl;
    cout << "---------------------------------------" << endl;

    ingresarNotas(notas);
    calcularYMostrar(notas);

    cout << endl << "Desarrollado por: Jose Andres Santos Mota" << endl;
    return 0;
}

void ingresarNotas(float notas[4][3]) {
    for(int f = 0; f < 4; f++) {
        cout << "Estudiante " << f + 1 << ":" << endl;
        for(int c = 0; c < 3; c++) {
            cout << "Nota de Evaluacion " << c + 1 << ": ";
            cin >> notas[f][c];
        }
    }
}

void calcularYMostrar(float notas[4][3]) {
    float promediosEstudiantes[4] = {0, 0, 0, 0};
    float promediosEvaluaciones[3] = {0, 0, 0};

    cout << "" << endl;
    cout << "---------- MATRIZ COMPLETA ----------" << endl;
    for(int f = 0; f < 4; f++) {
        float sumaFila = 0;
        for(int c = 0; c < 3; c++) {
            cout << notas[f][c] << "\t";
            sumaFila = sumaFila + notas[f][c];
        }
        promediosEstudiantes[f] = sumaFila / 3;
        cout << endl;
    }
    cout << "-------------------------------------" << endl;

    for(int c = 0; c < 3; c++) {
        float sumaCol = 0;
        for(int f = 0; f < 4; f++) {
            sumaCol = sumaCol + notas[f][c];
        }
        promediosEvaluaciones[c] = sumaCol / 4;
    }

    cout << "Promedio de cada estudiante:" << endl;
    for(int f = 0; f < 4; f++) {
        cout << "Estudiante " << f + 1 << ": " << promediosEstudiantes[f] << endl;
    }

    cout << "" << endl;
    cout << "Promedio de cada evaluacion:" << endl;
    for(int c = 0; c < 3; c++) {
        cout << "Evaluacion " << c + 1 << ": " << promediosEvaluaciones[c] << endl;
    }

    float maxPromEst = promediosEstudiantes[0];
    int mejorEstudiante = 0;
    for(int f = 1; f < 4; f++) {
        if(promediosEstudiantes[f] > maxPromEst) {
            maxPromEst = promediosEstudiantes[f];
            mejorEstudiante = f;
        }
    }

    float minPromEva = promediosEvaluaciones[0];
    int peorEvaluacion = 0;
    for(int c = 1; c < 3; c++) {
        if(promediosEvaluaciones[c] < minPromEva) {
            minPromEva = promediosEvaluaciones[c];
            peorEvaluacion = c;
        }
    }

    cout << "" << endl;
    cout << "Estudiante con mejor promedio: Estudiante " << mejorEstudiante + 1 << endl;
    cout << "Evaluacion con promedio mas bajo: Evaluacion " << peorEvaluacion + 1 << endl;
    cout << "-------------------------------------" << endl;
}