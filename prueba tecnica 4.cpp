#include <iostream>
#include <iomanip>
#include <algorithm>
using namespace std;


void mat_sumas(int A[2][3], int m, int n, int sumF[], int sumC[]) {
    // inicializar sumas en 0
    for (int i = 0; i < m; i++) sumF[i] = 0;
    for (int j = 0; j < n; j++) sumC[j] = 0;

    // recorrer matriz y sumar
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            sumF[i] += A[i][j]; // suma por fila
            sumC[j] += A[i][j]; // suma por columna
        }
    }
}



int main(){

const int m = 2, n = 3;

cout<<"\nLa matriz en su estado puro es: "<<endl;

int A[m][n]= {

        {1, 2, 3},
        {4, 5, 6}
};

 int sumF[m], sumC[n];

for(int i= 0; i<2; i++){
    cout<<" ";
        for(int k=0; k<3; k++){

        cout<< setw(2)<<A[i][k]<<" ";
}
        cout << "\n";
}
mat_sumas(A, m, n, sumF, sumC);

    cout << "\nsumF: [";
    for (int i = 0; i < m; i++) {
        cout << sumF[i];
        if (i < m - 1) cout << ", ";
    }
    cout << "]\n";

    cout << "sumC: [";

    for (int j = 0; j < n; j++) {
        cout << sumC[j];
        if (j < n - 1)
            cout << ", ";
    }
    cout << "]\n";

    return 0;
}







