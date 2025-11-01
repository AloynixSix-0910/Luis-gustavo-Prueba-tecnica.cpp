#include <iostream>
using namespace std;


void leer_arreglo(int *a, size_t n) {
    for (int *p = a; p < a + n; p++) {
        cout << "Ingrese elemento: ";
        cin >> *p;
    }
}


void min_max_prom(const int *a, size_t n, int *minv, int *maxv, double *prom) {
    const int *p = a;
    *minv = *maxv = *p;
    long long suma = 0;

    for (; p < a + n; p++) {
        if (*p < *minv) *minv = *p;
        if (*p > *maxv) *maxv = *p;
        suma += *p;
    }

    *prom = static_cast<double>(suma) / n;
}

int main() {
    size_t n;
    cout << "Ingrese el numero de elementos (1 =< n =< 10^5): ";
    cin >> n;

    if (n < 1 || n > 100000) {
        cout << "Valor de n fuera del rango permitido.\n";
        return 1;
    }



    int *arreglo = new int[n];

    leer_arreglo(arreglo, n);

    int minv, maxv;
    double prom;
    min_max_prom(arreglo, n, &minv, &maxv, &prom);

    cout << "\nMinimo: " << minv;
    cout << "\nMaximo: " << maxv;
    cout << "\nPromedio: " << prom << endl;

    delete[] arreglo;
    return 0;
}
