#include <iostream>
#include <string>
using namespace std;

class Libro {
private:
    string titulo, autor;
    bool disponible;

public:
    Libro(string t, string a) : titulo(t), autor(a), disponible(true) {}

    void prestar() {
        if (disponible) { disponible = false; cout << "Prestado: " << titulo << endl; }
        else cout << "No disponible: " << titulo << endl;
    }

    void mostrarInfo() {
        cout << titulo << " - " << autor << " - " << (disponible ? "Disponible" : "Prestado") << endl;
    }
};

int main() {
    Libro l1("Cien anos de soledad", "Garcia Marquez");
    Libro l2("Don Quijote", "Cervantes");

    l1.mostrarInfo();
    l1.prestar();
    l1.prestar();
    l1.mostrarInfo();
    l2.mostrarInfo();
}
