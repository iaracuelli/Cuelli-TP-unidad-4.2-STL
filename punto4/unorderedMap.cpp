#include <iostream>
#include <unordered_map>
#include <sstream>      //para istringstream
#include <string>

using namespace std;

int main() {
    string frase = "Existen dos tipos de lenguajes de programacion: por un lado, " 
                    "aquellos de los que la gente se queja todo el rato; por otro, los que nadie utiliza.";
    
    //contenedor unordered_map (clave es palabra y valor es veces que aparece)
    unordered_map<string, int> contador;

    //stream para separar la frase
    istringstream stream(frase);
    string palabra;

    while ( stream >> palabra) {
        //limpio signos de puntuacion
        if (ispunct(palabra.back())) {
            palabra.pop_back();
        }
        //incremento contador
        contador[palabra]++;
    }

    //imprimir
    cout << "Recuento de palabras: " << endl;
    for (auto par : contador) {
        cout << par.first << " -> " << par.second << endl;
    }

    return 0;
}