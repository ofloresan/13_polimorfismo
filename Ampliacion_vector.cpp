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
        
        Vector operator*(float k);
		float operator*(Vector& v);
		
		Vector& operator+=(Vector& v);
		Vector& operator-=(Vector& v);
		
		friend istream& operator>>(istream& is, Vector& v);

        // Operador de salida
        friend ostream& operator<<(ostream& os, Vector v);
};

// Constructor
Vector::Vector(float x, float y) : x(x), y(y) {
}

// Suma de vectores
Vector Vector::operator+(Vector& v) {
    return Vector(x + v.x, y + v.y);
}

// Resta de vectores
Vector Vector::operator-(Vector& v) {
    return Vector(x - v.x, y - v.y);
}

// Negación de un vector
Vector Vector::operator-() {
    return Vector(-x, -y);
}

//multiplicacion por un escalar
Vector Vector::operator*(float k) {
	return Vector(x*k, y*k);
}

//Producto escalar de dos vectores
float Vector::operator*(Vector& v) {
	return x*v.x + y*v.y;
}

//suma con asignacion
Vector& Vector::operator+=(Vector& v) {
	x += v.x;
	y += v.y;
	return *this;
	
}

//resta con asignacion
Vector& Vector::operator-=(Vector& v) {
	x -= v.x;
	y -= v.y;
	return *this;
}

//ingreso de componentes
istream& operator>>(istream& is, Vector& v) {
	cout << "x: ";
	is >> v.x;
	
	cout << "y: ";
	is >> v.y;
	
	return is;
}

// Salida de un vector
ostream& operator<<(ostream& os, Vector v) {
    os << "(" << v.x << ", " << v.y << ")";
    return os;
}

int main() {
    Vector v1(3, 1), v2(1, 2), v3;

    cout << "Vector 1 "<<endl;
	cin >> v1;
	
    cout << "Vector 2 "<<endl;
	cin >> v2;

    v3 = v1 + v2;
    cout << "Suma: " << v3 << endl;

    v3 = v1 - v2;
    cout << "Resta: " << v3 << endl;

    v3 = -v1;
    cout << "Negacion de v1: " << v3 << endl;
    
    v3 = v1 * 3;
    cout << "Multiplicacion escalar: " << v3 << endl;
    
    v3 = v1 * v2;
    cout << "Producto escalar: " << v3 << endl;
    
    v1 += v2;
    cout << "Suma de v1: " << v1 << endl;
    
    v1 -= v2;
    cout << "Resta de v1: " << v1 << endl;
    

    return 0;
}

