#include <iostream>
#include <map>
using namespace std;

int main() {
    //a. contenedor de mapa vacio
    map<int, string> Map1;

    // b. insertar elementos en orden aleatorio
    Map1[3] = "Tres";
    Map1[1] = "Uno";
    Map1[5] = "Cinco";
    Map1[4] = "Cuatro";
    Map1[2] = "Dos";

    // c. imprimir mapa Map1
    cout << "contenido de Map1: " << endl;
    for (auto par : Map1) {
        cout << "Clave: " << par.first << ", Valor: " << par.second << endl;
    }
    cout << endl;

    // d. asignar elementos de Map1 a Map2
    map<int, string> Map2 = Map1;

    // e. imprimir todos los elementos del mapa Map2
    cout << "Contenido de Map2: " << endl;
    for (auto par : Map2) {
        cout << "Clave: " << par.first << ", Valor: " << par.second << endl;
    }
    cout << endl;

    // f. eliminar todos los elementos hasta la clave = 3 en Map2
    Map2.erase(Map2.begin(), Map2.find(3));

    cout << "Map2 despues de borrar hasta clave=3: " << endl;
    for (auto par : Map2) {
        cout << "Clave: " << par.first << ", Valor: " << par.second << endl;
    }
    cout << endl;

    // h. eliminar todos los elementos con clave = 4
    Map2.erase(4);

    cout << "Map2 despues de borrar clave=4: " << endl;
    for (auto par : Map2) {
        cout << "Clave: " << par.first << ", Valor: " << par.second << endl;
    }
    cout << endl;

    // i. límite inferior y límite superior para el mapa Map1 clave = 5
    auto lower = Map1.lower_bound(5);
    auto upper = Map1.lower_bound(5);

    if (lower != Map1.end())
    cout << "lower_bound clave=5: " << lower->first << ", valor: " << lower->second << endl;
    else
    cout << "lower_bound clave=5 no encontrado" << endl; 

    if (upper != Map1.end())
    cout << "upper_bound clave=5: " << upper->first << ", valor: " << upper->second << endl;
    else
    cout << "upper_bound clave=5 no encontrado" << endl; 

    return 0;
}