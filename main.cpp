// main
// programa principal

#include "Estructuras.cpp"
#include <iostrea>

using namespace std;

// Definici�n de las variables globales
Categoria* cabezaCategorias = nullptr;
Evento* cabezaEventos = nullptr;
Participante* cabezaParticipantes = nullptr;
Participante* colaParticipantes = nullptr;
Organizador* cabezaOrganizadores = nullptr;
Organizador* colaOrganizadores = nullptr;
Recurso* cabezaRecursos = nullptr;
Recurso* colaRecursos = nullptr;
Inscripcion* cabezaHistorial = nullptr;



// Funci�n para cargar datos iniciales
void cargarDatos() {
    // Categor�as
    Categoria* cat1 = new Categoria("01", "Acad�mico", "Eventos relacionados con charlas, talleres y conferencias");
    Categoria* cat2 = new Categoria("02", "Cultural", "Eventos de arte, m�sica, cine y tradiciones");
    Categoria* cat3 = new Categoria("03", "Deportivo", "Eventos de competencias y actividades f�sicas");
    cabezaCategorias = cat1;
    cat1->siguiente = cat2;
    cat2->siguiente = cat3;

    // Eventos
    Evento* ev1 = new Evento("001", "Charla de IA", "2025-09-20", "Academico", "Auditorio TEC", cat1);
    Evento* ev2 = new Evento("002", "Festival de Musica", "2025-09-22", "Cultural", "Parque Central", cat2);
    Evento* ev3 = new Evento("003", "Torneo de Futbol", "2025-09-28", "Deportivo", "Estadio Nacional", cat3);
    cabezaEventos = ev1;
    ev1->siguiente = ev2;
    ev2->siguiente = ev3;

    // Participantes
    Participante* p1 = new Participante("P2025093631", "Ana Torres", "Ing. Sistemas");
    Participante* p2 = new Participante("P2023087685", "Luis Sanchez", "Ing. Agronomaa");
    Participante* p3 = new Participante("P2019307651", "Laura Mendez", "Administracion");
    cabezaParticipantes = p1;
    p1->sig = p2;
    p2->ant = p1;
    p2->sig = p3;
    p3->ant = p2;
    colaParticipantes = p3;
    // Sublistas de eventos inscritos
    p1->eventosInscritos = new NodoEvento(ev1); // Charla de IA
    p1->eventosInscritos->siguiente = new NodoEvento(ev3); // Torneo de Futbol
    p2->eventosInscritos = new NodoEvento(ev2); // Festival de Musica
    p2->eventosInscritos->siguiente = new NodoEvento(ev3); // Torneo de Futbol
    p3->eventosInscritos = new NodoEvento(ev1); // Charla de IA

    // Organizadores
    Organizador* org1 = new Organizador("OR1", "Juan Perez", "Informatica");
    Organizador* org2 = new Organizador("OR2", "Yeiner Gonzalez", "Deportes");
    Organizador* org3 = new Organizador("OR3", "Wilson Rodriguez", "Admision");
    cabezaOrganizadores = org1;
    org1->sig = org2;
    org2->ant = org1;
    org2->sig = org3;
    org3->ant = org2;
    colaOrganizadores = org3;
    // Sublistas de eventos a cargo
    org1->eventosACargo = new NodoEvento(ev1); // Charla de IA
    org1->eventosACargo->siguiente = new NodoEvento(ev2); // Festival de M�sica
    org2->eventosACargo = new NodoEvento(ev3); // Torneo de F�tbol
    org3->eventosACargo = new NodoEvento(ev1); // Charla de IA
    org3->eventosACargo->siguiente = new NodoEvento(ev2); // Festival de M�sica

    // Recursos
    Recurso* rec1 = new Recurso("Ro1", "Proyector Epson", "Alta resolucion");
    Recurso* rec2 = new Recurso("R02", "Sala 101", "Capacidad 50 personas");
    Recurso* rec3 = new Recurso("R03", "Cancha Sintetica", "Espacio deportivo");
    cabezaRecursos = rec1;
    rec1->sig = rec2;
    rec2->ant = rec1;
    rec2->sig = rec3;
    rec3->ant = rec2;
    colaRecursos = rec3;
    // Sublistas de eventos asignados
    rec1->eventosAsignados = new NodoEvento(ev1); // Charla de IA
    rec2->eventosAsignados = new NodoEvento(ev1); // Charla de IA
    rec2->eventosAsignados->siguiente = new NodoEvento(ev2); // Festival de M�sica (reutilizaci�n)
    rec3->eventosAsignados = new NodoEvento(ev3); // Torneo de F�tbol

    // Inscripciones
    Inscripcion* ins1 = new Inscripcion("2001", "2025-01-15", p1, ev1); // Ana en Charla de IA
    Inscripcion* ins2 = new Inscripcion("2002", "2025-03-02", p2, ev2); // Luis en Festival de M�sica
    Inscripcion* ins3 = new Inscripcion("2003", "2025-05-20", p3, ev1); // Laura en Charla de IA
    cabezaHistorial = ins1;
    ins1->sig = ins2;
    ins2->sig = ins3;
    ins3->sig = ins1; // Lista circular
}


int main() {
    cargarDatos();

    return 0;
}
