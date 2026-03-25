#include <iostream>
#include <fstream>
#include <vector>
#include <random>
using namespace std;


struct Alumno{
    string name;
    int edad;
    Alumno() = default;
    Alumno(string s): name(s){}
    Alumno(int n): edad(n){}
    Alumno(string s, int n): name(s), edad(n){}
};

/*
struct Alumno{
    // Metodos
    void ingresar_nota(int nota);

    // Atributos
    vector<int> notas;
};

void Alumno::ingresar_nota(int nota){
    notas.push_back(nota);
}
*/


int main() {
    std::cout << "Hello, World!" << std::endl;
    Alumno num1 ("hasriel");
    Alumno jio ("jiji",18);
    return 0;
}
