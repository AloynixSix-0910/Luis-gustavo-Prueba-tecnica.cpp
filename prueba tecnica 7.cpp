#include <iostream>
using namespace std;

int doble(int x) {
    return x * 2;
}

int cuadrado(int x) {
    return x * x;
}

// --- Función aplicar ---
void aplicar(int *a, size_t n, int (*op)(int)) {
    for (size_t i = 0; i < n; i++) {
        a[i] = op(a[i]); // aplica la operación a cada elemento
    }
}


void mostrar(int *a, size_t n) {
    cout << "Arreglo: ";
    for (size_t i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

int main() {
    int a[5] = {1, 2, 3, 4, 5};
    int opcion;

    do {
        cout << "\n===========MENU DE OPCIONES========\n";
        cout << "1. Mostrar arreglo\n";
        cout << "2. Aplicar el doble (x+x)\n";
        cout << "3. Aplicar el cuadrado (x^2) \n";
        cout << "0. Salir\n";
        cout<<endl;
        cout << "Elige una opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                mostrar(a, 5);
                break;
            case 2:
                aplicar(a, 5, doble);
                cout << "Se aplico DOBLE a todos los elementos.\n";
                break;
            case 3:
                aplicar(a, 5, cuadrado);
                cout << "Se aplico CUADRADO a todos los elementos.\n";
                break;
        }
    } while (opcion != 0);

    return 0;
}
