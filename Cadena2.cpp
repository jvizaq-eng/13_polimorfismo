#include <iostream>
#include <string>
using namespace std;

class Cadena {
    private:
        string texto;
    public:
        Cadena(string texto = "");
        int longitud();

        // Concatenación
        Cadena operator+(Cadena& c);
        
        // Comparación
        bool operator==(Cadena& c);
        bool operator!=(Cadena& c);
        bool operator<(Cadena& c);
        bool operator>(Cadena& c);
        bool operator<=(Cadena& c);
        bool operator>=(Cadena& c);
        
        // Operador unario
        bool operator!();
        
        // Operador de subíndice
        char operator[](int i);
            
        // Operadores de entrada y salida
        friend ostream& operator<<(ostream& os, Cadena c);
        friend istream& operator>>(istream& is, Cadena& c);
};

// Constructor
Cadena::Cadena(string texto) : texto(texto) {
}

// Longitud de la cadena
int Cadena::longitud() {
    return texto.length();
}

// Concatenación
Cadena Cadena::operator+(Cadena& c) {
    return Cadena(texto + c.texto);
}

// Comparación
bool Cadena::operator==(Cadena& c) {
    return texto == c.texto;
}

bool Cadena::operator!=(Cadena& c) {
    return texto != c.texto;
}

bool Cadena::operator<(Cadena& c) {
    return texto < c.texto;
}

bool Cadena::operator>(Cadena& c) {
    return texto > c.texto;
}

bool Cadena::operator<=(Cadena& c) {
    return texto <= c.texto;
}

bool Cadena::operator>=(Cadena& c) {
    return texto >= c.texto;
}

// Operador unario
bool Cadena::operator!() {
    return texto.empty();
}

// Operador de subíndice
char Cadena::operator[](int i) {
    return texto[i];
}

// Salida de una cadena
ostream& operator<<(ostream& os, Cadena c) {
    os << c.texto;
    return os;
}

// Entrada de una cadena
istream& operator>>(istream& is, Cadena& c) {
    getline(is, c.texto);
    return is;
}

int main() {
    int opcion = 0;
    Cadena s1, s2, s3;
    cout << boolalpha; 

    do {
        cout << "\n----- MENU CADENAS -----" << endl;
        cout << "1. Ingresar cadenas" << endl;
        cout << "2. Concatenar cadenas" << endl;
        cout << "3. Comparar cadenas" << endl;
        cout << "4. Determinar si la cadena esta vacia" << endl;
        cout << "5. Acceder a un caracter individual" << endl;
        cout << "6. Determinar la longitud" << endl;
        cout << "7. Salir" << endl;
        cout << "Elija una opcion (1-7): "; 
        cin >> opcion;

        switch (opcion) {
            case 1: {
                cin.ignore(); 
                cout << "Ingrese la primera cadena: ";
                cin >> s1;
                cout << "Ingrese la segunda cadena: ";
                cin >> s2;
                break;
            }
            case 2: {
                s3 = s1 + s2;
                cout << "Concatenacion: " << s3 << endl;
                break;
            }
            case 3: {
                cout << "c1 == c2 : " << (s1 == s2) << endl;
                cout << "c1 != c2 : " << (s1 != s2) << endl;
                cout << "c1 <  c2 : " << (s1 < s2) << endl;
                cout << "c1 >  c2 : " << (s1 > s2) << endl;
                cout << "c1 <= c2 : " << (s1 <= s2) << endl;
                cout << "c1 >= c2 : " << (s1 >= s2) << endl;
                break;
            }
            case 4: {
                cout << "c1 vacia: " << (!s1) << endl;
                cout << "c2 vacia: " << (!s2) << endl;
                break;
            }
            case 5: {
                int subOpcion, indice;
                cout << "¿De que cadena desea extraer un caracter? (1: c1, 2: c2): ";
                cin >> subOpcion;
                cout << "Ingrese el indice: ";
                cin >> indice;

                if (subOpcion == 1) {
                    if (indice >= 0 && indice < s1.longitud()) {
                        cout << "Caracter: '" << s1[indice] << "'" << endl;
                    } else {
                        cout << "Indice no valido" << endl;
                    }
                } else if (subOpcion == 2) {
                    if (indice >= 0 && indice < s2.longitud()) {
                        cout << "Caracter: '" << s2[indice] << "'" << endl;
                    } else {
                        cout << "Indice no valido" << endl;
                    }
                } else {
                    cout << "Cadena no valida." << endl;
                }
                break;
            }
            case 6: {
                cout << "Longitud de c1: " << s1.longitud() << endl;
                cout << "Longitud de c2: " << s2.longitud() << endl;
                if (s3.longitud() > 0) {
                    cout << "Longitud de c3: " << s3.longitud() << endl;
                }
                break;
            }
            case 7: {
                cout << "Saliendo del programa..." << endl;
                break;
            }
            default:
                cout << "Opcion no valida. Intente de nuevo." << endl;
        }
    } while (opcion != 7);

    return 0;
}
