#include <iostream>
using namespace std;

// Función para calcular el MCD usando el algoritmo de Euclides
int calcularMCD(int a, int b) {
    while (b != 0) {
        int resto = a % b;
        a = b;
        b = resto;
    }
    return a;
}

int main() {
    int num1, num2;

    // Pedir al usuario los dos números
    cout << "Ingrese el primer numero: ";
    cin >> num1;

    cout << "Ingrese el segundo numero: ";
    cin >> num2;

    // Calcular el MCD
    int mcd = calcularMCD(num1, num2);

    // Mostrar el resultado
    cout << "El MCD de " << num1 << " y " << num2 << " es: " << mcd << endl;

    return 0;
}
