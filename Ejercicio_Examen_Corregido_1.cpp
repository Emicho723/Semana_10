/*
#include <iostream>

using namespace std;

int main() {

int a , b:

cout << "ingrese dos numeros: ";
cin >> a >> b
cout << "suma: " << a + b << endl;
cout << "resta: " << a - b << endl;
cout << "multiplicacion: " << a * b << endl;
return 0;


}

lo que esta mal en este codigo esque puse int a , b: enves de a , b; que enrealidad fue por el apuro y no escribi bien, el segundo error esque me olvde de poner (;) al final en cin >> a >> b corregido deberia quedar asi cin >> a >> b;

*/


#include <iostream>

using namespace std;

int main() {

    int a, b;

    cout << "Ingrese dos numeros: ";
    cin >> a >> b;

    cout << "Suma: " << a + b << endl;
    cout << "Resta: " << a - b << endl;
    cout << "Multiplicacion: " << a * b << endl;

    return 0;
}