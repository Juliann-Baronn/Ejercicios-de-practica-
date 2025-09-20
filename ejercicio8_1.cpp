#include <iostream>
#include <cmath> // Para usar pow()

int main() {
    // Declaración de variables
    double P, r, A;
    int n, t;

    // Entrada de datos
    std::cout << "Ingrese el monto inicial (P): ";
    std::cin >> P;

    std::cout << "Ingrese la tasa de interes anual (en decimal, ej: 0.05 para 5%): ";
    std::cin >> r;

    std::cout << "Ingrese el numero de veces que se aplica el interes por año (n): ";
    std::cin >> n;

    std::cout << "Ingrese el numero de años (t): ";
    std::cin >> t;

    // Cálculo de interés compuesto
    A = P * pow(1 + r / n, n * t);

    // Salida de resultado
    std::cout << "El monto final despues de " << t << " anios es: " << A << std::endl;

    return 0;
}
