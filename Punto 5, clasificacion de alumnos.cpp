#include <iostream>
using namespace std;

int main() {
    int catA = 0, catB = 0, catC = 0, catD = 0;
    cout << "=== CLASIFICACIÓN DE 15 ALUMNOS ===\n";

    for (int i = 0; i < 15; ++i) {
        double peso, talla;
        cout << "\nAlumno " << (i + 1) << "\n";
        cout << "Peso (kg): "; cin >> peso;
        cout << "Talla (m): "; cin >> talla;

        if (peso < 40.0 && talla < 1.55) {
            catA++;
        } else if (peso >= 40.0 && peso <= 50.0 && talla >= 1.55 && talla <= 1.65) {
            catB++;
        } else if (peso > 50.0 && peso < 60.0 && talla >= 1.65 && talla <= 1.70) {
            catC++;
        } else if (peso >= 60.0 && talla > 1.70) {
            catD++;
        }
    }

    cout << "\nRESULTADOS FINALES:\n";
    cout << "Categoría A: " << catA << " alumnos\n";
    cout << "Categoría B: " << catB << " alumnos\n";
    cout << "Categoría C: " << catC << " alumnos\n";
    cout << "Categoría D: " << catD << " alumnos\n";
    return 0;
}

