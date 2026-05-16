#include <iostream>
using namespace std;

int main() {
    int total = 0, menor25 = 0, mayor75 = 0, rango25_75 = 0;
    int num;

    cout << "Ingrese números enteros (negativo para terminar):\n";
    do {
        cin >> num;
        if (num < 0) break; // El negativo cierra el ciclo y NO se cuenta

        total++;
        if (num < 25) menor25++;
        else if (num > 75) mayor75++;
        else rango25_75++; // Cubre 25 <= num <= 75
    } while (true);

    cout << "\nRESUMEN ESTADÍSTICO:\n";
    cout << "Total de números leídos: " << total << "\n";
    cout << "Menores a 25:            " << menor25 << "\n";
    cout << "Mayores a 75:            " << mayor75 << "\n";
    cout << "En rango [25 - 75]:      " << rango25_75 << "\n";
    return 0;
}

