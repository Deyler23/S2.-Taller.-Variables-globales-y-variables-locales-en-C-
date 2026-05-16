#include <iostream>
#include <cctype>
using namespace std;

int main() {
    const int MAX = 100;
    char vocales[MAX], consonantes[MAX];
    int idxV = 0, idxC = 0;
    char ch;

    cout << "Ingrese caracteres uno por uno (termine con 'x' o 'X'):\n";
    while (true) {
        cin >> ch; //Lee el siguiente carácter visible (ignora espacios/saltos)
        if (ch == 'x' || ch == 'X') break;

        char low = tolower(ch);
        if (low == 'a' || low == 'e' || low == 'i' || low == 'o' || low == 'u') {
            if (idxV < MAX) vocales[idxV++] = ch;
        } else if (isalpha(ch)) {
            if (idxC < MAX) consonantes[idxC++] = ch;
        }
        //Números y símbolos se ignoran automáticamente
    }

    cout << "\nVOCALES RECOLECTADAS: ";
    for (int i = 0; i < idxV; ++i) cout << vocales[i] << " ";
    cout << "\nCONSONANTES RECOLECTADAS: ";
    for (int i = 0; i < idxC; ++i) cout << consonantes[i] << " ";
    cout << "\n";
    return 0;
}