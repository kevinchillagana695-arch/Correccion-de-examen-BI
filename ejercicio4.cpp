#include <iostream>
using namespace std;

const int maxi = 5;



bool validarEdad(int edad, int tipo) {
    
    if (tipo == 1) 
	    return (edad >= 5 && edad <= 18);
    if (tipo == 3)
	    return (edad >= 65);
    return true; 
    
}

bool validarDocumentos(int tipo, int edad) {

    if (!validarEdad(edad, tipo)) 
	    return false;
    char op;
    if (tipo == 1) {
        cout << "Tiene carnet estudiantil? (s/n): ";
        cin >> op;
        return op == 's';
    }
    if (tipo == 3) {
        cout << "Confirmar cedula valida edad? (s/n): ";
        cin >> op;
        return op == 's';
    }
    if (tipo == 4) {
        cout << "Tiene carnet CONADIS? (s/n): ";
        cin >> op;
        return op == 's';
    }
    return true;
}

double obtenerTarifa(int tipo) {
    if (tipo == 1) 
	    return 0.22;
    if (tipo == 2) 
	    return 0.45;
    if (tipo == 3) 
	    return 0.22;
    if (tipo == 4) 
	    return 0.10;
    return 0.45;
}

double costoTarjeta() {
    double base = 2.00;
    return base + base * 0.15;
}



void elegirTarifa(int &tipo) {
    cout << "Tipo de tarifa:\n";
    cout << "1. Estudiante\n";
    cout << "2. General\n";
    cout << "3. Tercera Edad\n";
    cout << "4. Preferencial\n";
    cout << "Opcion: ";
    cin >> tipo;
}

void recargar(double &saldo) {
    double monto;
    cout << "Monto a recargar (min 0.50): ";
    cin >> monto;

    if (monto < 0.50 || monto > 100) {
        cout << "Monto invalido.\n";
        return;
    }

    saldo += monto;
    cout << "Recarga exitosa. Nuevo saldo: " << saldo << endl;
}


int main() {
    string nombres[maxi];
    string cedulas[maxi];
    int tipos[maxi];
    double saldos[maxi];

    int cont = 0;
    int opcion;

    do {
        cout << "\n===== METRO DE QUITO =====\n";
        cout << "1. Registrar usuario\n";
        cout << "2. Recargar tarjeta\n";
        cout << "3. Pagar pasaje\n";
        cout << "4. Mostrar usuarios\n";
        cout << "5. Salir\n";
        cout << "Opcion: ";
        cin >> opcion;

        switch (opcion) {

        case 1: {
            if (cont >= maxi) {
                cout << "Ya no se pueden registrar mas usuarios.\n";
                break;
            }

            cout << "Cedula: ";
            cin >> cedulas[cont];

            cout << "Nombre: ";
            cin >> nombres[cont];

            int edad;
            cout << "Edad: ";
            cin >> edad;

            elegirTarifa(tipos[cont]);

            if (!validarDocumentos(tipos[cont], edad)) {
                cout << "No cumple requisitos. Registro cancelado.\n";
                break;
            }

            cout << "Costo tarjeta: $" << costoTarjeta() << endl;
            saldos[cont] = 3.00;
            cout << "Saldo inicial asignado: $3.00\n";

            cont++;
            break;
        }

        case 2: {
            string ced;
            cout << "Cedula: ";
            cin >> ced;

            bool ok = false;
            for (int i = 0; i < cont; i++) {
                if (cedulas[i] == ced) {
                    recargar(saldos[i]);
                    ok = true;
                    break;
                }
            }
            if (!ok) cout << "Usuario no encontrado.\n";
            break;
        }

        case 3: {
            string ced;
            cout << "Cedula: ";
            cin >> ced;

            bool ok = false;
            for (int i = 0; i < cont; i++) {
                if (cedulas[i] == ced) {
                    double tarifa = obtenerTarifa(tipos[i]);

                    if (saldos[i] >= tarifa) {
                        saldos[i] -= tarifa;
                        cout << "Pasaje pagado. Saldo: " << saldos[i] << endl;
                    } else {
                        cout << "Saldo insuficiente.\n";
                    }

                    ok = true;
                    break;
                }
            }
            if (!ok) cout << "Usuario no encontrado.\n";
            break;
        }

        case 4: {
            cout << "Usuarios ";
            for (int i = 0; i < cont; i++) {
                cout << cedulas[i] << " | "
                     << nombres[i] << " | Tipo "
                     << tipos[i] << " | Saldo: "
                     << saldos[i] << endl;
            }
            break;
        }

        }

    } while (opcion != 5);

    return 0;
}
