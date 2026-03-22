#include <iostream>

using namespace std;

int main() {
    int numero1, numero2;
    int suma_total = 0;
    float promedio;
    int mayores_igual_61 = 0;
    int menores_61 = 0;

    for (int contador = 1; contador <= 5; contador++) {
            cout << "ingrese un numero: " << endl;
            cin >> numero1;

            suma_total += numero1;

            if (numero1 >= 61) {
            mayores_igual_61++;
        } else {
            menores_61++;
        }

     }

    promedio = suma_total / 5.0;

    cout << "Suma total: " << suma_total << endl;
    cout << "Promedio: " << promedio << endl;

    cout << "Notas mayores o iguales a 61: " << mayores_igual_61 << endl;
    cout << "Notas menores a 61: " << menores_61 << endl;

    if (promedio >= 61) {
        cout << "El estudiante APRUEBA" << endl;
    } else {
        cout << "El estudiante REPRUEBA" << endl;
    }

    cout << "\nCreado por: Lisbeth Vanesa Lopez Catalan" << endl;

    return 0;

}
