#include <iostream>
using namespace std;

int main() {
    // Declarar el arreglo de 5 enteros
    int numeros[5] = {2, 4, 6, 8, 10};  // Puedes cambiar los valores si quieres
    
    int suma = 0;

    // Recorrer el arreglo y sumar sus elementos
    for (int i = 0; i < 5; i++) {
        suma += numeros[i];
    }

    // Mostrar el resultado
    cout << "La suma de los elementos del arreglo es: " << suma << endl;

    return 0;
}
