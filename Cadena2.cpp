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
        
        //Comparación
		bool operator==(Cadena& c):
		bool operator==(Cadena& c);
		bool operator!= (Cadena& c);
		bool operator< (Cadena& c);
		bool operator> (Cadena& c);
		bool operator <= (Cdenas& c);
		bool operator >= (Cadena& c);
		
		// Operador unario
		bool operador[](int i));
		// Operador de subindice
		char opererator(ostream);
			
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
bool Cadena::operator==(){
	if (s1 == s2){
		return true;
	}else {
		return false;
	}
}
bool Cadena::operator!=(){
	if (s1 != s2){
		return true;
	}else{
		return false;
	}
}
bool Cadena::operator<(){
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
    
    do {
    	cout << "\n-----MENU CADENAS-----" << endl;
    	cout << "1. Ingresar cadenas" << endl;
    	cout << "2. Concatenar cadenas" << endl;
    	cout << "3. Comparar cadenas" << endl;
    	cout << "4. Determinar si la cadena esta vacia" << endl;
    	cout << "5. Acceder a un caracter individual" << endl;
    	cout << "6. Determinar la longitud" << endl;
    	cout << "7. Salir" << endl;
    	cout << "Elija una opcion (1-7): "; 
		cin >> opcion;
	}
	switch (opcion) {
		case 1: {
		    Cadena s1, s2, s3;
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
			
			break;
		}
		case 4: {
			
			break;
		}
		case 5: {
			
			break;
		}
		case 6: {
			cout << "Longitud: " << s3.longitud() << endl;
			break;
		}
		case 7: {
			cout << "Saliendo del programa..." << endl;
			break;
		}
		default:
			cout << "Opción no valida. Intente de nuevo." << endl;
	}
	while (opcion != 7);	

    return 0;
}
