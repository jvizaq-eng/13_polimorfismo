#include <iostream>
using namespace std;

class Vector {
    private:
        float x;
        float y;

    public:
        // Constructor
        Vector(float x = 0, float y = 0);

        // Operadores binarios 
        Vector operator+(Vector& v);
        Vector operator-(Vector& v);

        // Operador unario 
        Vector operator-();

        // Nuevos operadores 
        Vector operator*(float k);        
        float operator*(Vector& v);        
        Vector& operator+=(Vector& v);     
        Vector& operator-=(Vector& v);      

        // Función no miembro 
        friend Vector operator*(float k, Vector& v);

        // Operadores de entrada y salida
        friend ostream& operator<<(ostream& os, Vector v);
        friend istream& operator>>(istream& is, Vector& v);
};

// Constructor
Vector::Vector(float x, float y) : x(x), y(y) {
}
