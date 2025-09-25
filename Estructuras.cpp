//Estructuras.h
// Definición de clases para el sistema de gestión de eventos universitarios.

#ifndef ESTRUCTURAS_H
#define ESTRUCTURAS_H

#include <iostream>
#include <string>

using namespace std;

// Declaraciones anticipadas para resolver dependencias circulares
class Evento;
class Participante;
class Organizador;
class Recurso;
class Inscripcion;

// Clase para nodos de sublistas (eventos inscritos, a cargo o asignados)
class NodoEvento {
public:
    Evento* evento;  // Puntero al evento relacionado
    NodoEvento* siguiente;  // Puntero al siguiente nodo en la sublista
    NodoEvento(Evento* e) : evento(e), siguiente(nullptr) {}  // Constructor
};



// Clase Categoria (lista simple)
class Categoria {
public:
    string id;  // ID de la categoría (e.j- , "01")
    string nombre;  // Nombre (e.j - "Académico")
    string descripcion;  // Descripción
    Categoria* siguiente;  // Puntero al siguiente nodo
    Categoria(string i, string n, string d) : id(i), nombre(n), descripcion(d), siguiente(nullptr) {}
};




// Clase Evento (lista simple, ordenada por fecha)
class Evento {
public:
    string id;  // ID del evento (e.j - "001")
    string nombre;  // Nombre (e.j - "Charla de IA")
    string fecha;  // Fecha (formato YYYY-MM-DD)
    string tipo;  // Tipo (e.j - "Académico")
    string lugar;  // Lugar (e.j - "Auditorio TEC")
    Categoria* categoria;  // Puntero a la categoría asociada
    Evento* siguiente;  // Puntero al siguiente nodo
    Evento(string i, string n, string f, string t, string l, Categoria* cat)
        : id(i), nombre(n), fecha(f), tipo(t), lugar(l), categoria(cat), siguiente(nullptr) {}
};



// Clase Paricipantes(lista doble)
class Participante{
public:
    string id; // ID del participante (Cedula o carnet, e.j - "P2025093631")
    string nombre; // Nombre completo(e.j - "Ana Torres")
    string carrera; // Carrera(e.j - "Ing. Sistemas")
    Participante*sig; //Puntero al siguiente nodo
    Participante*ant; //Puntero al nodo anterior
    NodoEvento* eventosInscritos;  // puntero hacia sublista que almacena los eventos en los que un participante está inscrito
    Participante(string i, string n, string c)
    : id(i), nombre(n), carrera(c), sig(nullptr), ant(nullptr), eventosInscritos(nullptr){}


};



// Clase Organizador(lista Doble)
class Organizador{
public:
    string id; // ID del organizador
    string nombre;  // Nombre del organizador
    string departamento; // Departamento
    Organizador*sig; //Puntero al siguiente Nodo
    Organizador*ant; //Puntero al Nodo anterior
    NodoEvento* eventosACargo; //Puntero hacia la sublista de eventos a cargo
    Organizador(string i, string n, string dept)
    : id(i), nombre(n), departamento(dept), sig(nullptr), ant(nullptr), eventosACargo(nullptr){}
};



// Clase recursos(lista Doble)
class Recurso{
public:
    string id; //ID Eje: "Ro1"
    string nombre; //Nombre Ej: "Cancha Sintética"
    string descripcion; //Descripcion del recurso Ej: "Espacio Deportivo"
    Recurso*sig; //puntero al siguiente
    Recurso*ant; // puntero al anterior
    NodoEvento* eventosAsignados; //Puntero a  sublista de eventos asignados
    Recurso(string i, string n, string d)
    : id(i), nombre(n), descripcion(d), sig(nullptr),ant(nullptr),eventosAsignados(nullptr){}

};



// Clase Inscripciones(lista Circular)
class Inscripcion{
public:
    string id; // Id de incripcion Ej: "2001"
    string fecha; // Fecha de inscripcion (formato YYYY-MM-DD)
    Participante* participante; // puntero al participante
    Evento* evento; // puntero al evento
    Inscripcion*sig; //Puntero al siguiente Nodo
    Inscripcion(string i, string f, Participante* p, Evento* e)
    : id(i), fecha(f), participante(p), evento(e), sig(nullptr){}



};



// Declaración de las listas principales (globales)
//Usamos extern para declarar variables globales
extern Categoria* cabezaCategorias;
extern Evento* cabezaEventos;
extern Participante* cabezaParticipantes;
extern Participante* colaParticipantes;
extern Organizador* cabezaOrganizadores;
extern Organizador* colaOrganizadores;
extern Recurso* cabezaRecursos;
extern Recurso* colaRecursos;
extern Inscripcion* cabezaHistorial;



#endif // ESTRUCTURAS_H



