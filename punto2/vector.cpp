#include <iostream>
#include <vector>

using namespace std;

int main() {
    //a. definir el vector
    vector<int> numeros = {10, 20, 30, 40, 50};

    //iterador para el vector
    vector<int>::iterator it;

    cout << "Contenido del vector usando iterador: ";
    for (it = numeros.begin(); it != numeros.end(); ++it) {
        cout << *it << " ";   //desreferencio el iterador para obtener el valor
    }
    cout << endl;

    return 0;
}