//Menú de productos con if-else
#include <iostream>
using namespace std;

int main() {

    int option = 0;
    
    do {
    cout << "Bienvenido a la tienda" << endl;
    cout << "Seleccione el producto que desea comprar: " << endl;
    cout << "\n 1. Torta \n 2. Palomitas \n 3. Agua \n 4. Salir" << endl;
    cin >> option;

    switch (option) {
        case 1:
            cout << "La torta vale 15 pesos" << endl;
            break;
        case 2:
            cout << "Las palomitas valen 10 pesos" << endl;
            break;
        case 3:
            cout << "El agua vale 12 pesos" << endl;
            break;
        case 4:
            cout << "Hasta pronto, adiós" << endl;
            break;

    }
    }   while (option != 4);
    
    return 0;

}