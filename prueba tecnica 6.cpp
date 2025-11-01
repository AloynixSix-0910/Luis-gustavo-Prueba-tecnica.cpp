#include <iostream>
#include <cstdlib>
using namespace std;

struct Nodo {
    int x;
    Nodo *sig;
};

// Agregar al inicio
void push_front(Nodo *&head, int val) {
    Nodo *nuevo = (Nodo*)malloc(sizeof(Nodo));
    nuevo->x = val;
    nuevo->sig = head;
    head = nuevo;
}

// Agregar al final
void push_back(Nodo *&head, int val) {
    Nodo *nuevo = (Nodo*)malloc(sizeof(Nodo));
    nuevo->x = val;
    nuevo->sig = nullptr;
    if (head == nullptr) {
        head = nuevo;
        return;
    }
    Nodo *tmp = head;
    while (tmp->sig != nullptr)
        tmp = tmp->sig;
    tmp->sig = nuevo;
}

// Quita el primero
void pop_front(Nodo *&head) {
    if (head == nullptr) return;
    Nodo *tmp = head;
    head = head->sig;
    free(tmp);
}

// Limpia toda la lista
void clear(Nodo *&head) {
    while (head != nullptr)
        pop_front(head);
}

// Muestra la lista
void print(Nodo *head) {
    cout << "Lista: ";
    while (head != nullptr) {
        cout << head->x << " ";
        head = head->sig;
    }
    cout << endl;
}

int main() {
    Nodo *lista = nullptr;
    int opcion, valor;

    do {
        cout << "\n===========MENU DE OPCIONES======\n";
        cout << "1. Poner al inicio de la fila\n";
        cout << "2. Poner al final de la fila\n";
        cout << "3. eliminar el primer elemento de la fila\n";
        cout << "4. mostrar lista\n";
        cout << "5. limpiar lista\n";
        cout << "0. salir\n";
        cout<<endl;
        cout << "Elige una opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                cout << "Valor: "; cin >> valor;
                push_front(lista, valor);
                break;
            case 2:
                cout << "Valor: "; cin >> valor;
                push_back(lista, valor);
                break;
            case 3:
                pop_front(lista);
                break;
            case 4:
                print(lista);
                break;
            case 5:
                clear(lista);
                break;
        }
    } while (opcion != 0);

    clear(lista); // liberar memoria antes de salir
    return 0;
}
