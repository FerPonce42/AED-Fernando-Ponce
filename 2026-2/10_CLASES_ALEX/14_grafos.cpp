/*

IDEAS QUE DARA EL PROFE:

Conjunto de datos, en este acso los A E BC son char. pero pdorian ser cualquier cosa.

La idea es que eso no siempre e char


En las aristas hay un PESO que norlamente es un int, pero puede ser algo que tien datos muchos dats.

Lo que vamos hacer con un tipo de dato en el nodo, y un tipo de dato en la lista.
Y que se puede hacer eso

de A a B = 3
A a C = 7

B a C = 1
B a D 4
D a X 2
C a E 2
E a D 5
E a X 3


        B
A               D   X
            E
    C


Puede haber:
Y -> Z

K
tambien puede aver que A apunte a A con 8  y eso...

 7   
A->A

tambien puede ser arista que venga y vaya. <->
------------------------------------------------------------------------------------
LO QUE NO DEBE EXISTIR!!
No puede haber una arista suelta. que solo salga de un nodo y que no llegue a nada
J -> NO!
-> NO!


en un arbol si hay pero.. aqui no existe eso.



Si es UNA ARISTA es porque tiene los DOS EXTREMOS
si no no hay.




--------------------------------------------------------


Encima de esos cosos. existen algoritmos

hoy haremos como implementar esa estructura...


LO MAS ISMPLE:

lo primero que se tiene uqe hacer

una busqueda....

cual seria el camino mas corto entre a y 

A B C D X..?

el punto de hacer ese resultado
tu cabeza al verlo miraste y dijsite donde ir..

eso es posible cuando el grafo es chiquito


si tu a la X la arrastras y lo pones alla 
dice que eso da igual porque las conexiones siguen igual. matematicamnte sigue esiendo el mismo grafo.
lo que quieren que noten... es bueno eso, de ddiferentes formas

en este tipo de grafo no hay mucho como orientarse.p oreso cuando tienes 
pura letra no tienes mucho como orientarte
pero
si a cada nodo lo ponemos una coordenada... y ese es otro nodo
que es otra cordenada..

Digamos que esto es Arequipa:
-------------------------------------

x,y(de aqui podrian salir varias coordenads)                          x1,y1()


-------------------------------------


Como cada uno tiene cordenadas, ahi existen una una distancia. asi que con eso rte ayudas.
y de esa forma podrias avanzar sin tener qeu barrer todo el grafo.

por eso aunque arequipa tenga 1 millon de nodos, tu terminas usando 100 nodos.

Esta versino de grafo con coordenadas ayudan porque tienes nocion de cuanto te acercas o alejas. por eso
puedes elegir entre 5 caminos y asi.



300303003030303030303

regresando al de A B C D y pesos.
no tienes una idea de saber donde es X y como llegar, asi que sol ote queda
barrer todo el grafo.
Asi qeu por fuerza bruta encontrar la salida.


DISTINCION:

SIN COORDENADAS: sin guia.
CON COORDENADAS: mejor guia, pero es graaaaaaaaande, porque lso grafos tienen coordenadas los mapas mejor ddicho.


Por eso declaramos un grafo..


CGrafo con 2 parametros (un n y un e);
n = tipo de dato que entrara al nodo.
e = tipo de dato que entrara a la arista.

Graph<N,E>


osea...

Graph<char, int> g1 (EL DE SIN CORDENADAS)


Graph<COORD, int> g2 (EL CON CORDENADAS, el COORD es un objeto p)



Aqui es mejor usar templates....

Eso es lo que haremos ahora.


Una vez hagamos el CGraph, veremos el codigo con el profe) terminar eso, en futuras clases haremos 
algoritmos encima de ello.
*/



/*
#include <iostream>
#include <list>
using namespace std;
//clase aristsa

// from y tu es.. del nodo cero al nodo 1
template <typename E>
class Edge{
    public:
    int from;
    int to;

    E data;

    Edge(int f, int t, E d){
        from = f;
        to = t;
    }

};


template<typename N, typename E>
class Node{

    int idex;
    N data;
    list<Edge<E>> edget; // lista de aristas de tipo E

    Node(int i, N d){
        index = i;
        data = d;
    }


    void addEdge(int to, E d){
        edge.push_back(Edge<E> indexto, to, d)

    }

    
        void remove edge int to

        bool hasedge

};


template<typename N, typename E>
clas Graph{
    protect: int numVertices;
    bool directd;
    vector<Node<N,E> nodes;
    public:
    grahp (bool dir = false) // ese bool es para ver si es dirigido o no es opciononal.






    int add Nodevoid remove Nodevoid add __EDG_CONSTEXPR_ENABLED__void remove Edgebool hasedge

    node<N,e>

}

*/

/*
basiacment solo usa lo del stl para hacer todo... ahi tiene que darle una estudiada con calma par aentederlo
y... aqui he.. esho...


graph char int 
grap coord intgrap char int
grap char int
grach __is_complete_or_unboundedgrap coord int 
rap finds .h
graph .h


lo unico que hace ese main pinta de A - > B a tal ta l con peso tal tal.

y lo describe de esa foram.

lo ideal de graph.h lo unico qeue hcae es...



añade aristas remuevve nodos solo construye o destrutyo partes del arbol...en todo caso.
es nu codigo simple,
como se los voy a pasar 


GESTIONAR EL GRAFO!!!!
de n nodos, coenftar y blalbalabl no hay ninguna lagoritmo
no hahy busqueda ni nada.es lo unico que hace. e imprimir claro..



Ahora la pregunta es.. como construir un grafo de .. una coordenada... por ejemplo.

este es otro cpp que nos pasara esegun el..

inclye el mismo grafo pero ahora crea un struct

struct CoordeP
float x
float y


y aparte crea un operador par aque puedas ser imprimod en ese formato y nada mas.


y como es un objeto no sabe como imprimor para eso se hizo ese operador  ostream& << y que imprma con cierto formato..
es solo par que imprima de otra forma.

vector.. de nodos.
y una lista de aristas y ya

con vector y lsit si sabes jusar vec y list de stl losabes.

con esos ejemplso solo vimos 2

poner y sacar.


REEEEEEEEECIEN para hacer un algoritmo esta este 3er  codigo que incluye al grafo y crea
una grafo llamado graph find peero....

fijense que es HIJO del... grahp.. ose es una clase heredada de..
y aac vemos qeue existne busqeudas..
find pathpor enplo para una busqueda cual es el camino mas corto del 0 a l 5
y de ahi me dan el que me conviene.

Como hay muchisios algoritmos de grafos.. combiene tener la clase grafo solita.. y aprtir de ella para hacerlos algortimos lo heredamos y en la clse hacemos los algoritmos de busqueda. si no 
tendriamos que meter losm imso en una sola, y un lio...


Primero:
clase grafo (generico N, E)
con eso declaras cualquiergrafo.
uno que prueba con char y ints..

y otro que es coorde y ints
como para una ciudad.


y el 3ro agraga al base y agrega otro que olo hace algortimos de busqueda
esto haremos el lunes...los 
aglorotimos estan delcadrados mas no resultso...
Segundo:



si fuese el caso..
habria un grafo base y ahi mismo aharias un algorimto..
entonces entiendan bien el grafo base...

porque en el examen pdoria venir un algorimo de eso p.

*/


/*
EN TEORIY A A ESTAN LOS CODIGOS DE EESE PERRO EN EL DRIVE... con fe nomas.
*/









/*

CLASE DEL LUNES:::


La clase grafo que les he propuesto se define asi:


Grap<char,int> g;

con eso

Gestionas insertados elimnr de arsitas y eso. Es lo ujnico que hace.

Si entrase una pregunta del examen... seria basado en ESTE GRAFO.

Parte de la pregunta seria ese grafo + una funcion que acceda.

El vector es un vecto de NODOS...

y cada nodo tiene una LISTA de aristas...

Todo con STL claro

osea vector y  list


y recorridos de vectors y de lists...

Igual revisenlo para que lo tengan en mente...



La idea del grafo... es..
que si usamos este grafo para el de una ciudad... seria...


class CityGraph : public Graph<Coord,int>

algo asi seria el examen hipoteticamente hablando.



Esto de grafos.. se ve mas en ADA

algoritmos diseós de alogirnos..


Este curso se ddedica a la estructura como tal.






DADO ESTO se pueden hacer 2 cosas..

cual seria la forma para lir de A hasta X...

el caminimo minimo...

Como no hay cordenadas... esto es matematico...

Como no hay forma de orientarnos...


BARRE TODO NOMAS.

De A ve por todas las aristas. recursivamente... y sales de a AC co.. ac = 7
luego de AB seria ab3
luego abc5 y con c ace y asi contodoslos caminos...

una qeudaria abce9
y otro
abcex11

y eventualmente llegan a todos los lados...
abdx7

abcedx20...

de todos los caminos se escoge el que tiene menor peso p. ese fue el camino mas corto.

pero es un costo computacional fuerte. pero recorres todo p
osea consigues pero ese el problem...

lo qu podrias hacer es qeu  ac7 vs abc5 y crear optimizaciones para crear caminos y asi p.

Ese bueno.. el algorimo base...

SI FUERA UNA PREGUNTA EN EL EXAMENS
VER EL GRAFO PROPUESTO
RECORRER SUS VECTORS Y LISTS...
LA IDEA ES RECORRER PRO TODO LADO, OSEA... ES ReCURSIVO...

en este caso fue para letras..


Esto solo tiene sentido para grafos pequenos...

pero esto se convertitira en algo cuadratico.




ese fue el algorimo basico...



AHORA:


otro caso.. que pasaria si...


fuesen coordenadas... si hbuieran 100000 milloes de elementos..



x,y             x,y


Con ese algorimo barre todo lo de arriba sin mas, porque va por todo lado..
ESO ES IMPENSABLE!


Usando las coordenadas...

buscas las opciones de salida de la coordenada 


SACANDO LA DISTANCIA ECLIDIANA entre las salidas al nodo al que quieres llegar.

haz los 2 algoritmos

el generico que sale a todo lado
y el especifico que sale por cordenadas de prioridad de eso.


ambos basasdos en el grafo que tenemos como codigo.




UN CASO:

el profe nos podria poner..

Este fue... una pregunta de une examen.. les planteo la idea...

tienes 50 nodos..
un grafo con 50 nodos...
con 30 mejor.

y te digo

haz una funcion para que busque cualquier camine de cualqueri nodo a cuqlueir nodo...

haz un algoritmo pero en tiempo ... CONSTANTE!

Cosntatne = acceso a un array / maatriz.. o una ecuacinos que calcuals algo y ya sale constante..

ahi hay varais claves:

asi sea un grafo chiquit ocom oeste...
si tu...

digmaoas 6 nodos. si te mueves de aca aca pierdes.

osea no hagas la busqueda en el tiempo qeu te la pida.
osea el acceso es..


EL TIEMPO QUE SEA CONSANTE...


es que tengas todos los caminos de todos contra todos..

ya contados

osea los 30 vs los 30


osea haz una tabla.. de todos contra todos..
de A a B
y ahi registras el camino..


Enotnces si tuvieras es tabla de todos los caminos posibles...


Esta mierda lo hace MAPS

  A B C D E
A 
B
C
D
E


eso ya estaria y solo vas y lo sacas.


Entonces esta pregunta implica... precalculalo al iniciar tu main..

y y acon esa matriz lista...


ahora con la funcion de consulta... vas y tomas esa p.



osea tu main tendrai qu eser algo asi:



main()


declaragracion de grafo... g;

g.precalc();
esa funcoion calcula todos contra todos y lo guarda en una matriz.

y...

g.path('A','B'); y esta chekea lo que ya fue calculado y retorna el coso



oseason 2 proceso...


el precalculo... 1 vez por semana...


de lgrap coord tiene precalc y el otro solo usa path.. (EJEMPLO DENTRO DEL OS CODIGOS QUE ESTE SINVERGUENZA SUBIO A SU DRIVE)


ESE PRECALCULO....


tons haz 3 csas.

1. algoritmo de busqeuda intensiva. (acplicado en grafo no automatizado con char int )


2. algoritmo con coordenadas. porque en vez de solir por todo sales por el que mas se acerca. es una pequena optimizacion 


3. hacer UN PRECALCULO... dependiendo de la RAM y del tamano del grafo. osea hacesu na funcion de precalculos que haga todo.
y cuando vayas a buscar hace un accesos tipo tabla hash y pam


*/

/*--------------------------------------------------------------------------------------------------------------------------------------*/

/*
// PARA PROBAR SI EL FUERZA BRUTA + AUXILIAR FUNCIONA y todo lo demas
// GRAPH_FINDS_MAIN.CPP
#include "graph_finds.h"
#include <string>


string texto(graph_finds<char, int>& g, const vector<int>& camino) {

	string s = "";

	for (int i = 0; i < camino.size(); i++) {

		if (i > 0) {
			s += " ";
		}

		s += g.getNode(camino[i]).data;
	}

	if (s == "") {
		s = "(vacio)";
	}

	return s;
}


bool probar(graph_finds<char, int>& g, int desde, int hasta, string esperado) {

	vector<int> p_recursivo = g.findPath(desde, hasta);
	vector<int> p_iterativo = g.findPathIterativo(desde, hasta);
	vector<int> p_tabla = g.findPathFromPreCalc(desde, hasta);

	string t_recursivo = texto(g, p_recursivo);
	string t_iterativo = texto(g, p_iterativo);
	string t_tabla = texto(g, p_tabla);

	bool ok = (t_recursivo == esperado && t_iterativo == esperado && t_tabla == esperado);

	cout << g.getNode(desde).data << " -> " << g.getNode(hasta).data << endl;
	cout << "  esperado:   " << esperado << endl;
	cout << "  recursivo:  " << t_recursivo << endl;
	cout << "  iterativo:  " << t_iterativo << endl;
	cout << "  tabla:      " << t_tabla << endl;

	if (ok) {
		cout << "  OK" << endl;
	}
	else {
		cout << "  FALLA" << endl;
	}

	cout << endl;

	return ok;
}


int main() {

	graph_finds<char, int> g(true);


	int nA = g.addNode('A');
	int nB = g.addNode('B');
	int nC = g.addNode('C');
	int nD = g.addNode('D');
	int nE = g.addNode('E');
	int nX = g.addNode('X');


	g.addEdge(nA, nB, 3);
	g.addEdge(nA, nC, 7);
	g.addEdge(nB, nC, 1);
	g.addEdge(nB, nD, 4);
	g.addEdge(nD, nX, 2);
	g.addEdge(nC, nE, 2);
	g.addEdge(nE, nD, 5);
	g.addEdge(nE, nX, 3);


	cout << "GRAFO:" << endl;
	g.print();
	cout << endl;

	g.precalcAllPaths();

	int correctos = 0;
	int total = 0;

	// esperado = camino de menor peso. En un empate, el primero que llega segun el orden de las listas

	// empate de peso 9 con A B D X
	total++;
	if (probar(g, nA, nX, "A B C E X")) {
		correctos++;
	}

	// la arista directa A -> C pesa 7, por B pesa 4
	total++;
	if (probar(g, nA, nC, "A B C")) {
		correctos++;
	}

	total++;
	if (probar(g, nA, nD, "A B D")) {
		correctos++;
	}

	total++;
	if (probar(g, nA, nE, "A B C E")) {
		correctos++;
	}

	total++;
	if (probar(g, nA, nA, "A")) {
		correctos++;
	}

	// empate de peso 6 con B D X
	total++;
	if (probar(g, nB, nX, "B C E X")) {
		correctos++;
	}

	total++;
	if (probar(g, nC, nX, "C E X")) {
		correctos++;
	}

	total++;
	if (probar(g, nE, nD, "E D")) {
		correctos++;
	}

	total++;
	if (probar(g, nE, nX, "E X")) {
		correctos++;
	}

	// grafo dirigido: no hay camino de vuelta
	total++;
	if (probar(g, nX, nA, "(vacio)")) {
		correctos++;
	}

	total++;
	if (probar(g, nD, nA, "(vacio)")) {
		correctos++;
	}

	cout << "Casos esperados correctos: " << correctos << " de " << total << endl;


	int distintos = 0;

	for (int i = 0; i < g.vertexCount(); i++) {

		for (int j = 0; j < g.vertexCount(); j++) {

			vector<int> a = g.findPath(i, j);
			vector<int> b = g.findPathIterativo(i, j);
			vector<int> c = g.findPathFromPreCalc(i, j);

			if (a != b || a != c) {
				distintos++;
			}
		}
	}

	cout << "Pares donde las 3 versiones difieren: " << distintos << " de " << g.vertexCount() * g.vertexCount() << endl;

}
*/

/*
// EL FINDDDDDDDDDDDDDDDDDDDDDDDD BUSQUEDAS
#pragma once
#include "graph.h"


template <typename N, typename E>
class graph_finds : public Graph<N, E> {


protected:

	// matriz manual:
	vector<vector<vector<int>>> tabla;


public:

	graph_finds(bool dir = false) : Graph<N, E>(dir) {

	}

	// iterativo: todo dentro de la funcion, sin auxiliar y sin recursion
	vector<int> findPathIterativo(int from, int to) {

		this->validateVertex(from);
		this->validateVertex(to);

		vector<int> camino_actual;
		vector<E> pesos;
		vector<typename list<Edge<E>>::iterator> iteradores;

		E peso_inicial = 0;
		camino_actual.push_back(from);
		pesos.push_back(peso_inicial);
		iteradores.push_back(this->nodes[from].edges.begin());

		vector<int> mejor_camino;
		E mejor_peso = 0;

		while (!camino_actual.empty()) {

			int nodo_actual = camino_actual.back();

			if (nodo_actual == to) {
				if (mejor_camino.empty() || pesos.back() < mejor_peso) {
					mejor_camino = camino_actual;
					mejor_peso = pesos.back();
				}

				camino_actual.pop_back();
				pesos.pop_back();
				iteradores.pop_back();
				continue;
			}

			if (iteradores.back() == this->nodes[nodo_actual].edges.end()) {

				camino_actual.pop_back();
				pesos.pop_back();
				iteradores.pop_back();
				continue;
			}

			auto i = iteradores.back();
			iteradores.back()++;

			bool encontrado = false;

			for (int k = 0; k < camino_actual.size(); k++) {

				if ((*i).to == camino_actual[k]) {
					encontrado = true;
				}
			}

			if (encontrado) {
				continue;
			}

			camino_actual.push_back((*i).to);
			pesos.push_back(pesos.back() + (*i).data);
			iteradores.push_back(this->nodes[(*i).to].edges.begin());

		}

		return mejor_camino;
	}



	// llama al recursivo
	vector<int> findPath(int from, int to) {

		this->validateVertex(from);
		this->validateVertex(to);

		vector<int> camino_actual;
		camino_actual.push_back(from);
		E peso_acumulado = 0;
		vector<int> mejor_camino;
		E mejor_peso = 0;


		CaminoRecursivo(from, to, camino_actual, peso_acumulado, mejor_camino, mejor_peso);

		return mejor_camino;

	}
	//aux
	void CaminoRecursivo(int nodo_actual, int to, vector<int>& camino_actual, E peso_acum, vector<int>& mejor_camino, E& mejor_peso) {

		if (nodo_actual == to) {
			if (mejor_camino.empty() || peso_acum < mejor_peso) {
				mejor_camino = camino_actual;
				mejor_peso = peso_acum;
			}

			return;
		}

		for (auto i = this->nodes[nodo_actual].edges.begin(); i != this->nodes[nodo_actual].edges.end(); i++) {

			bool encontrado = false;

			for (int k = 0; k < camino_actual.size(); k++) {

				if ((*i).to == camino_actual[k]) {
					encontrado = true;
				}
			}

			if (encontrado) {
				continue;
			}

			camino_actual.push_back((*i).to);

			CaminoRecursivo((*i).to, to, camino_actual, (peso_acum + (*i).data), mejor_camino, mejor_peso);

			camino_actual.pop_back();

		}

	}






	// con tabla manual
	void precalcAllPaths() {

		tabla.assign(this->numVertices, vector<vector<int>>(this->numVertices));

		for (int i = 0; i < this->numVertices; i++) {

			for (int j = 0; j < this->numVertices; j++) {

				tabla[i][j] = findPath(i, j);
			}
		}
	}


	// el llamado a la tabla normal
	vector<int> findPathFromPreCalc(int from, int to) {

		this->validateVertex(from);
		this->validateVertex(to);

		vector<int> path = tabla[from][to];

		return path;
	}






// dijkstra: por cada nodo guarda el mejor costo conocido y de cual nodo vino
// FUNCIONA PARA CHAR INT Y PARA COORDS, SIN CAMBIAR NADA!
	vector<int> findPathDijkstra(int from, int to) {

		this->validateVertex(from);
		this->validateVertex(to);

		int n = this->numVertices;

		vector<E> costo(n, 0);
		vector<bool> alcanzado(n, false);
		vector<bool> cerrado(n, false);
		vector<int> anterior(n, -1);

		alcanzado[from] = true;

		while (true) {

			// el nodo pendiente de menor costo
			int actual = -1;

			for (int i = 0; i < n; i++) {

				if (alcanzado[i] && !cerrado[i] && (actual == -1 || costo[i] < costo[actual])) {
					actual = i;
				}
			}

			if (actual == -1) {
				break;
			}

			cerrado[actual] = true;

			if (actual == to) {
				break;
			}

			for (auto i = this->nodes[actual].edges.begin(); i != this->nodes[actual].edges.end(); i++) {

				int vecino = (*i).to;
				E nuevo = costo[actual] + (*i).data;

				if (!cerrado[vecino] && (!alcanzado[vecino] || nuevo < costo[vecino])) {
					costo[vecino] = nuevo;
					alcanzado[vecino] = true;
					anterior[vecino] = actual;
				}
			}
		}

		vector<int> camino;

		if (!alcanzado[to]) {
			return camino;
		}

		int p = to;

		while (p != -1) {
			camino.insert(camino.begin(), p);
			p = anterior[p];
		}

		return camino;
	}



};


*/


/*
//BUSQUEDA PERO CON EL CITYGRAPH:
// CITY GRAP BUSQUEDA POR COORDENADAS
#pragma once
#include "graph_finds.h"


struct Coord {

	float x;
	float y;

};


ostream& operator<<(ostream& os, const Coord& c) {

	os << "[" << c.x << "," << c.y << "]";

	return os;
}


class CityGraph : public graph_finds<Coord, int> {


public:

	CityGraph(bool dir = false) : graph_finds<Coord, int>(dir) {

	}

	// distancia euclidiana al cuadrado entre dos nodos (sin raiz, el orden de cercania es el mismo)
	float distancia_cuadrada(int a, int b) {

		float dx = nodes[a].data.x - nodes[b].data.x;
		float dy = nodes[a].data.y - nodes[b].data.y;

		return dx * dx + dy * dy;
	}



	// llama al recursivo guiado
	vector<int> findPathCoord(int from, int to) {

		validateVertex(from);
		validateVertex(to);

		vector<int> camino_actual;
		camino_actual.push_back(from);
		vector<int> mejor_camino;
		int mejor_peso = 0;


		CaminoGuiado(from, to, camino_actual, 0, mejor_camino, mejor_peso);

		return mejor_camino;
	}
	//aux
	void CaminoGuiado(int nodo_actual, int to, vector<int>& camino_actual, int peso_acum, vector<int>& mejor_camino, int& mejor_peso) {

		// si ya hay un camino igual o mejor, este no sirve
		if (!mejor_camino.empty() && peso_acum >= mejor_peso) {
			return;
		}

		if (nodo_actual == to) {
			mejor_camino = camino_actual;
			mejor_peso = peso_acum;
			return;
		}

		vector<Edge<int>> salidas;

		for (auto i = nodes[nodo_actual].edges.begin(); i != nodes[nodo_actual].edges.end(); i++) {
			salidas.push_back(*i);
		}

		vector<bool> usada(salidas.size(), false);

		for (int k = 0; k < salidas.size(); k++) {

			// la salida sin usar que deja al nodo mas cerca del destino
			int elegida = -1;

			for (int m = 0; m < salidas.size(); m++) {

				if (usada[m]) {
					continue;
				}

				if (elegida == -1 || distancia_cuadrada(salidas[m].to, to) < distancia_cuadrada(salidas[elegida].to, to)) {
					elegida = m;
				}
			}

			usada[elegida] = true;

			bool encontrado = false;

			for (int j = 0; j < camino_actual.size(); j++) {

				if (salidas[elegida].to == camino_actual[j]) {
					encontrado = true;
				}
			}

			if (encontrado) {
				continue;
			}

			camino_actual.push_back(salidas[elegida].to);

			CaminoGuiado(salidas[elegida].to, to, camino_actual, peso_acum + salidas[elegida].data, mejor_camino, mejor_peso);

			camino_actual.pop_back();
		}
	}



// el A* necesitamos #include <cmath>

	float distancia(int a, int b) {

		return sqrt(distancia_cuadrada(a, b));
	}

	vector<int> findPathAStar(int from, int to) {

		validateVertex(from);
		validateVertex(to);

		int n = numVertices;

		vector<int> costo(n, 0);
		vector<bool> alcanzado(n, false);
		vector<bool> cerrado(n, false);
		vector<int> anterior(n, -1);

		alcanzado[from] = true;

		while (true) {

			// el nodo pendiente de menor costo + distancia al destino
			int actual = -1;

			for (int i = 0; i < n; i++) {

				if (alcanzado[i] && !cerrado[i] && (actual == -1 || costo[i] + distancia(i, to) < costo[actual] + distancia(actual, to))) {
					actual = i;
				}
			}

			if (actual == -1) {
				break;
			}

			cerrado[actual] = true;

			if (actual == to) {
				break;
			}

			for (auto i = nodes[actual].edges.begin(); i != nodes[actual].edges.end(); i++) {

				int vecino = (*i).to;
				int nuevo = costo[actual] + (*i).data;

				if (!cerrado[vecino] && (!alcanzado[vecino] || nuevo < costo[vecino])) {
					costo[vecino] = nuevo;
					alcanzado[vecino] = true;
					anterior[vecino] = actual;
				}
			}
		}

		vector<int> camino;

		if (!alcanzado[to]) {
			return camino;
		}

		int p = to;

		while (p != -1) {
			camino.insert(camino.begin(), p);
			p = anterior[p];
		}

		return camino;
	}








};


*/


/*
// DEL FINAL PASADO:
vector<vector<int>> Graph::find3Paths(int from, int to)
{
	validateVertex(from);  validateVertex(to);
	vector<vector<int>> paths;

	vector<int> camino_actual;
	vector<list<Edge>::iterator> iteradores;

	camino_actual.push_back(from);
	iteradores.push_back(nodes[from].edges.begin());

	while (!camino_actual.empty() && paths.size() < 3) {

		int nodo_actual = camino_actual.back();

		if (nodo_actual == to) {

			paths.push_back(camino_actual);

			camino_actual.pop_back();
			iteradores.pop_back();
			continue;
		}

		if (iteradores.back() == nodes[nodo_actual].edges.end()) {

			camino_actual.pop_back();
			iteradores.pop_back();
			continue;
		}

		auto i = iteradores.back();
		iteradores.back()++;

		bool encontrado = false;

		for (int k = 0; k < camino_actual.size(); k++) {

			if ((*i).to == camino_actual[k]) {
				encontrado = true;
			}
		}

		if (encontrado) {
			continue;
		}

		camino_actual.push_back((*i).to);
		iteradores.push_back(nodes[(*i).to].edges.begin());

	}

	return paths;
}

*/








/*

//GRAPH_COORD_INT.CPP
#include "graph.h"

struct Coord {

	float x;
	float y;

};


ostream& operator<<(ostream& os, const Coord& c) {

	os << "[" << c.x << "," << c.y << "]";

	return os;
}



int main() {

	Graph<Coord, int> g;

	int a = g.addNode({0, 0});
	int b = g.addNode({3, 4});
	int c = g.addNode({6, 0});
	int d = g.addNode({3, -4});


	g.addEdge(a, b, 5);
	g.addEdge(a, d, 5);
	g.addEdge(b, c, 5);
	g.addEdge(d, c, 5);


	cout << "Initial:\n";
	g.print();

	cout << "\nhasEdge(a, b): " << g.hasEdge(a, b) << "\n";
	cout << "hasEdge(b, d): " << g.hasEdge(b, d) << "\n";

	g.removeEdge(a, b);
	cout << "\nAfter removeEdge(a, b):\n";
	g.print();
	cout << "hasEdge(a, b): " << g.hasEdge(a, b) << "\n";

	g.removeNode(d);
	cout << "\nAfter removeNode(d):\n";
	g.print();

	cout << "\nvertexCount: " << g.vertexCount() << "\n";

	return 0;
}


*/






/*

// GRAPH_CHAR_INT.CPP

#include "graph.h"

int main() {

	Graph<char, int> g;

	int a = g.addNode('A');
	int b = g.addNode('B');
	int c = g.addNode('C');
	int d = g.addNode('D');

	g.addEdge(a, b, 5);
	g.addEdge(a, c, 3);
	g.addEdge(b, d, 7);
	g.addEdge(c, d, 2);

	cout << "Initial:\n";
	g.print();

	g.removeNode(b);
	cout << "\nAfter removeNode(b):\n";
	g.print();

	return 0;
}

*/






/*

// GRAPH.H
#pragma once
#include <iostream>
#include <vector>
#include <list>
#include <cassert>

using namespace std;


template<typename E>
class Edge {
public:
	int from;
	int to;
	E data;

	Edge(int f, int t, E d) {

		from = f;
		to = t;
		data = d;
	}

};

template<typename N, typename E>
class Node {
public:
	int index;
	N data;
	list<Edge<E>> edges;

	Node(int i, N d) {

		index = i;
		data = d;
	}

	void addEdge(int to, E d) {

		Edge<E> e(index, to, d);

		edges.push_back(e);

	}

	void removeEdge(int to) {

		for (auto i = edges.begin(); i != edges.end(); i++) {
			if ((*i).to == to) {
				edges.erase(i);
				return;
			}
		}
	}

	bool hasEdge(int to) {

		for (auto i = edges.begin(); i != edges.end(); i++) {
			if ((*i).to == to) {
				return true;
			}
		}

		return false;
	}
};



template<typename N, typename E>
class Graph {
protected:

	int numVertices;
	bool directed;

	vector<Node<N, E>> nodes;

public:

	Graph(bool dir = false) {
		numVertices = 0;
		directed = dir;
	}


	int addNode(N data) {

		int pos = nodes.size();

		Node<N, E> node(pos, data);

		nodes.push_back(node);

		numVertices++;

		return pos;

	}

	void addEdge(int u, int v, E data) {

		validateVertex(u);
		validateVertex(v);

		nodes[u].addEdge(v, data);

		if (!directed) {
			nodes[v].addEdge(u, data);
		}

	}


	void removeEdge(int u, int v) {

		validateVertex(u);
		validateVertex(v);

		nodes[u].removeEdge(v);

		if (!directed) {
			nodes[v].removeEdge(u);
		}
	}

	bool hasEdge(int u, int v) {

		validateVertex(u);
		validateVertex(v);

		return nodes[u].hasEdge(v);

	}

	int vertexCount() {
		return numVertices;
	}


	Node<N, E>& getNode(int u) {

		validateVertex(u);

		return nodes[u];
	}


	void print() {

		for (int i = 0; i < nodes.size(); i++) {

			cout << nodes[i].data << " ->";

			for (auto j = nodes[i].edges.begin(); j != nodes[i].edges.end(); j++) {

				cout << " " << nodes[(*j).to].data << "(" << (*j).data << ")";

			}
			cout << "\n";

		}
	}

	void removeNode(int u) {

		validateVertex(u);

		//matar aristas que apuntaban al nodo que matamos
		for (int i = 0; i < nodes.size(); i++) {

			auto j = nodes[i].edges.begin();

			while (j != nodes[i].edges.end()) {

				if ((*j).to == u) {

					j = nodes[i].edges.erase(j);

				}
				else {
					j++;
				}

			}
		}

		//matar al nodo
		nodes.erase(nodes.begin() + u);
		numVertices--;


		//arreglar a los nodos afectados por el desplazamiento

		for (int i = 0; i < nodes.size(); i++) {

			auto j = nodes[i].edges.begin();

			while (j != nodes[i].edges.end()) {

				(*j).from = i; // actualizar los froms de las aristas.

				if ((*j).to > u) {

					(*j).to -= 1; //actualizar los tos de las aristas.

				}
				j++;
			}

			nodes[i].index = i; // actualizar la pos de cada nodo existente.


		}

	}

protected:

	void validateVertex(int u) {

		assert(u >= 0 && u < numVertices);
	}
};





*/