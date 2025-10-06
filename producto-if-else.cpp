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
        if (option == 1) {
        cout << "La torta vale 15 pesos" << endl;
    }
        else if (option == 2) {
            cout << "Las palomitas valen 10 pesos" << endl;
        }
            else if (option == 3) {
                cout << "El agua vale 12 pesos" << endl;
            }
                else {
                   cout << "Hasta pronto, adiós"; 
                }


    }   while (option != 4);
    
    return 0;

}