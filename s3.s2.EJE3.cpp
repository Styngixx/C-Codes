#include <iostream>
#include <string>
#include <vector>
#include <set>
#include <cctype> 

using namespace std;

void generarCombinaciones(const vector<char>& alfabeto, string actual, int longitud_deseada) {
    if (actual.length() == longitud_deseada) {
        cout << actual << " ";
        return;
    }
    
    for (char digito : alfabeto) {
        generarCombinaciones(alfabeto, actual + digito, longitud_deseada);
    }
}

int main() {
    string entrada;
    int n;

    cout << "Ingrese una secuencia (SOLO NUMEROS, sin espacios ni letras): ";
    cin >> entrada;
    
    for (char c : entrada) {
        if (!isdigit(c)) {
            cout << "Error: Ingresaste letras o simbolos. Solo se permiten numeros." << endl;
            return 1; 
        }
    }

    cout << "Ingrese el N maximo de combinaciones (longitud maxima): ";
    cin >> n;

    set<char> numeros_unicos;
    for (char c : entrada) {
        numeros_unicos.insert(c);
    }

    vector<char> alfabeto(numeros_unicos.begin(), numeros_unicos.end());

    cout << "\nNumeros extraidos (Alfabeto): { ";
    for (char num : alfabeto) {
        cout << num << " ";
    }
    cout << "}\n" << endl;

    cout << "Cerradura de Kleene hasta longitud " << n << ":" << endl;
    cout << "Longitud 0: Epsilon (e)" << endl;

    for (int i = 1; i <= n; ++i) {
        cout << "Longitud " << i << ": ";
        generarCombinaciones(alfabeto, "", i);
        cout << endl;
    }

    return 0;
}