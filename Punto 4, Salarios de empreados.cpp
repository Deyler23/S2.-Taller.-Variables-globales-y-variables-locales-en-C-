#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const int NUM_EMPLEADOS = 20;
    double salariosNetos[NUM_EMPLEADOS];

    cout << "=== CÁLCULO DE SALARIOS NETOS SEMANALES (20 EMPLEADOS) ===\n";
    cout << fixed << setprecision(2);

    for (int i = 0; i < NUM_EMPLEADOS; ++i) {
        double horas, tarifa;
        cout << "\nEmpleado " << (i + 1) << "\n";
        cout << "Horas trabajadas: "; cin >> horas;
        cout << "Tarifa por hora ($): "; cin >> tarifa;

        // 1. Salario bruto semanal
        double brutoSemanal;
        if (horas <= 35) {
            brutoSemanal = horas * tarifa;
        } else {
            brutoSemanal = (35 * tarifa) + ((horas - 35) * tarifa * 1.5);
        }

        // 2. Estimación mensual para impuestos
        double mensualEstimado = brutoSemanal * 4.0;
        double impuestoMensual = 0.0;

        // 3. Cálculo progresivo de impuestos
        if (mensualEstimado > 1050000) {
            impuestoMensual += (200000 * 0.20); // Tramo 2: 850k a 1.05M
            impuestoMensual += ((mensualEstimado - 1050000) * 0.30); // Tramo 3: >1.05M
        } else if (mensualEstimado > 850000) {
            impuestoMensual += ((mensualEstimado - 850000) * 0.20); // Solo tramo 2
        }
        // <= 850,000 → 0%

        // 4. Salario neto semanal
        double netoSemanal = brutoSemanal - (impuestoMensual / 4.0);
        salariosNetos[i] = netoSemanal;
    }

    // 5. Salida final
    cout << "\nSALARIOS NETOS SEMANALES:\n";
    cout << string(35, '-') << "\n";
    for (int i = 0; i < NUM_EMPLEADOS; ++i) {
        cout << "Empleado " << (i + 1) << ": $" << salariosNetos[i] << "\n";
    }
    return 0;
}

