//
// Created by Acer on 21/06/2026.
//

#include<iostream>
#include<stdlib.h>
using namespace std;

class Persona {
private: //Atributos
    string nombre;
    int edad;

public: //Métodos
    Persona(string, int); //Constructor
    void leer();
    void correr();
};

//Constructor, nos sirve para inicializar los atributos
Persona::Persona(string _nombre, int _edad) {
    nombre = _nombre;
    edad = _edad;
}

void Persona::leer() {
    cout<<"Soy "<<nombre<<" y estoy leyendo un libro."<<endl;
}

void Persona::correr() {
    cout<<"Soy "<<nombre<<" y estoy corriendo una maraton y tengo "<<edad<<" anios."<<endl;
}

int main() {
    Persona p1 = Persona("Alejandro", 20);
    Persona p2("Maria", 19);
    Persona p3("Juan", 21);
    p1.leer();
    p2.correr();

    p3.leer();
    p3.correr();

    system("pause");
    return 0;
}