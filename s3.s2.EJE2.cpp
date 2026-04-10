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
    
    for (char letra : alfabeto) {
        generarCombinaciones(alfabeto, actual + letra, longitud_deseada);
    }
}

int main() {
    string frase;
    int n;

    cout << "Ingrese una frase: ";
    getline(cin, frase);

    cout << "Ingrese el N maximo de combinaciones (longitud maxima): ";
    cin >> n;

    set<char> vocales_unicas;
    for (char c : frase) {
        char minuscula = tolower(c); 
        if (minuscula == 'a' || minuscula == 'e' || minuscula == 'i' || 
            minuscula == 'o' || minuscula == 'u') {
            vocales_unicas.insert(minuscula);
        }
    }

    
    if (vocales_unicas.empty()) {
        cout << "La frase no contiene vocales. No se puede aplicar Kleene." << endl;
        return 0;
    }

    vector<char> alfabeto(vocales_unicas.begin(), vocales_unicas.end());

    cout << "\nVocales extraidas (Alfabeto): { ";
    for (char v : alfabeto) {
        cout << v << " ";
    }
    cout << "}\n" << endl;

    cout << "Cerradura de Kleene (V*) hasta longitud " << n << ":" << endl;
    
    cout << "Longitud 0: Epsilon (e)" << endl;

    for (int i = 1; i <= n; ++i) {
        cout << "Longitud " << i << ": ";
        generarCombinaciones(alfabeto, "", i);
        cout << endl;
    }

    return 0;
}