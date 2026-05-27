#include <iostream>
using namespace std;

int main() {

    int hora, pago, salario;

    cout << "Ingrese las horas trabajadas: ";
    cin >> hora;

    cout << "Ingrese el pago por hora: ";
    cin >> pago;

    if(hora >= 0 && pago > 0) {

        if(hora > 40) {
            salario = (40 * pago) + ((hora - 40) * (pago * 2));
        }
        else {
            salario = hora * pago;
        }

        cout << "Salario semanal: $" << salario << endl;

        if(salario < 250) {
            cout << "Clasificacion: Salario bajo";
        }
        else if(salario <= 500) {
            cout << "Clasificacion: Salario medio";
        }
        else {
            cout << "Clasificacion: Salario alto";
        }

    }
    else {
        cout << "Datos invalidos";
    }

    return 0;
}