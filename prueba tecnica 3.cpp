#include <iostream>
using namespace std;

size_t normalizar_espacios(const char *in, char *out, size_t outcap) {
    const char *src = in;
    char *dst = out;
    bool espacio = true;  //evitamos duplicar espacios

    //se evitan los espacios iniciales
    while (*src == ' ') src++;

    while (*src && (dst - out) < (int)(outcap - 1)) {
        if (*src != ' ') {
            *dst++ = *src;
            espacio = false;
                }
        else if (!espacio) {
            *dst++ = ' ';
            espacio = true;
        }
        src++;
    }
    *dst = '\0';
    return dst - out;
}

int main() {
    char entrada[1001];
    char salida[1001];

    cout << "Ingresa una linea: ";
    cin.getline(entrada, 1001);

    size_t len = normalizar_espacios(entrada, salida, 1001);

    cout << "Resultado: \"" << salida << "\" (longitud " << len << ")\n";
    return 0;
}

