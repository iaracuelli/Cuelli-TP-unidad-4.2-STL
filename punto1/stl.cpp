#include <iostream>
#include <vector>
#include <algorithm>            //para std::find

using namespace std;

int main() {
    
    vector<int> numeros;        //a. definir un vector

    //b. insertar dos elementos en el vector
    numeros.push_back(10);
    numeros.push_back(20);

    //c. Imprime el contenido vectorial utilizando el bucle basado en rangos.

    cout << "Contenido inicial: ";
    for (int n : numeros) {
        cout << n << " ";
    }
    cout << endl;

    //d. borro el segundo elemento del vector
    if (numeros.size() < 1) {
        numeros.erase(numeros.begin() + 1);
    }

    //e. imprimir el contenido
    cout << "Despues de borrar el segundo elemento: ";
    for (int n : numeros) {
        cout << n << " ";
    }
    cout << endl;

    //f. borre el rango de 3 elementos a partir del principio
    if (numeros.size() >= 3) {
        numeros.erase(numeros.begin(), numeros.begin() + 3);
    } else {
        numeros.clear();            //si hay menos de 3, se borra todo
    }

    //g.imprimir el contenido
    cout << "Despues de borrar los 3 primeros elementos: ";
    for (int n : numeros) {
        cout << n << " ";
    }
    cout << endl;

    //h. buscar un elemento usando std::find().   agrego mas elementos al vector para esta parte
    numeros.push_back(7);
    numeros.push_back(20);

    int elemento_a_buscar = 7;
    auto it = find(numeros.begin(), numeros.end(), elemento_a_buscar);

    //i. si se encuentra, eliminarlo
    if (it != numeros.end()) {
        numeros.erase(it);
        cout << "Elemento " << elemento_a_buscar << " encontrado y borrado. " << endl;
    } else {
        cout << "Elemento " << elemento_a_buscar << " no encontrado. " << endl;
    }

    //j. imprimir contenido final
    cout << "Contenido del vector: ";
    for (int n : numeros) {
        cout << n << " ";
    }
    cout << endl;

    return 0;

}