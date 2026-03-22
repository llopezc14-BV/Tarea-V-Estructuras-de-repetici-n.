#include <iostream>

using namespace std;

int main() {
    int meses;
    int dinero;
    int suma_total = 0;
    int mayor = 0;
    int mes_mayor = 0;
    int contador_500 = 0;

    cout << "la cantidad de meses que desea ahorrar: ";
    cin >> meses;

    for (int i = 1; i <= meses; i++) {
        cout << "cuanto dinero ahorrarà en cada mes: ";
        cin >> dinero;

    suma_total += dinero;

        if (dinero > mayor) {
            mayor = dinero;
            mes_mayor = i;
        }

        if (dinero >= 500) {
            contador_500++;
        }
    }

    float promedio = suma_total / (float)meses;

    cout << "total ahorrado: " << suma_total << endl;
    cout << "promedio ahorrado por mes: " << suma_total << endl;
    cout << "mayor ahorro realizado en el mes: " << mes_mayor << endl;
    cout << "meses con ahorro de Q500 o mas: " << contador_500 << endl;

    cout << "\nCreado por: Lisbeth Vanesa Lopez Catalan" << endl;

    return 0;
}
