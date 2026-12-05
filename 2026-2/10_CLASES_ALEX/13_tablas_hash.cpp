/*

Concepto simple

Objetivo:

tienes un conjunto de enttradas, por ejemplo numeros, aunqeu pdoria ser aucalqueir tipo de datos.
strings.. floats..ojbetos con varios... o eso p.

por otro lado tienes una tabla, que es como un vector. es ahi donde meteras esos datos.

quizas con strings usar ASCII o sumando lso caracteres de sus nombres y asi p.
ademas hay una funcion digmaos f(x) entra uno de ess y sale una posicion...


7 9                                             0   
10 2        f(x) = x % 7                        1
1 5 6                                           2
5 6                                             3    
                                                4
                                                5
                                                6
                                                       

El objetivo...



regresando a lo de l profe...


7 9                                             0[7]   
10 2        f(x) = x % 7                        1[8]
1 5 6                                           2[9]
5 6                                             3    
                                                4[4]
                                                5
                                                6

Segun la f(x) no tiene colisiones.. esl a perfecta, pero en la practica se dan.
Hay que manejar las colisiones. suponiendo que 2 valores cane alli.

Hay varias formas:

1) Simple pero no eficiente:
Buscar la primera posicion vacia. osea.. el 2 cae en 2, pero la promera acia seria en 3[aqui]
La commplejidad es O(K)
por ende la funcion tien un orden constante.

La idea de la tabla hash es que ese sea O(K) (cuando no hay repetidos aun)

ENTRADA: O(K)
BUSQUEDA: O(K) -> salida... asi tu ecuacion sea compleja.
tu ecuceniaon debe ser constante.


2 mod 7 = 2 cae en [9]

Busnaod la primera pisicon vacia depues del n osea lel 3, pero que pasa si todas estan llenas.. y digamos la del 0 estaba vacia, 
entonces el 2 estaria lejos de 9

Que pasaria con la busqueda del dos?
se malogro porque si tienes al dos,  y no estas seguro que ni este ahi. porque se podria haber puesto en un lugar vacio.
No es eficiente, nada garantiza de que el lugar ese este vacio.

Es una forma para solucionarlo de forma punteal.. pero quiebbra el orden constante.
de todas maneras lo quiebra....


solo nos lo dice porque lo uestra en los libros.


OTRA FORMA:


Usar una 2da funcion... llamada.. fx2(x) = x² % 7
cosa qeue si f1(x) colisiona, vas a fx2..

Osea usar 2 funciones de dispersion para encontrar el lugar.
pero nohay ninguna garantiza que la 2da te de que no caiga en un lugar vacio.




DESCARTANDO ESAS IDEAS..
en la misma tabla...
la mejor salida.

es que que esa lsita sea una lista de punteros que apunte a una LE para que no haya problemas.

7 9                                             0[ ]   
10 2        f(x) = x % 7                        1[ ] -> 8 -> 1
1 5 6                                           2[ ] -> 9 -> 2
5 6                                             3[ ] -> 10  
                                                4[ ] -> 4
                                                5[ ] -> 5
                                                6[ ] -> 6

Haces todo, pero la minibusqueda que harias en las LE...

osea O(N)


osea va a ser un N pero chiquito que tiende a ser como uno o como ceor.. asi que aun se considera una tabla hash.



Si las colisiones son chiquitas de 1 o 0, tons.. en la practica es como si fuera constante..

Si por algun razon genera picos en tu diagrama de colisiones entonces es una tabla hash, tu funcion de dispersion es mala. porque 
son casi N


Mantener que las colisiones sean bajitas.. numeros bajas cercanos a cero.


No hay parametros en esa funcion..  
osea 9 datos, en 7 espacios.. entonces que pasa si.

OTRA FORMA es;;;;

si esto en vez de ser 7, le ponemos 700 hay demasiado espacios. tednria que serm ala t funcion ..

O HACS UNA MEJOR FUNCION o.. AMPLIAS EL ESPACIO DE DISPERSION.



mientras que x % primo , la posibidldad que haya colisiones se reduce....

en cambios s hacer ujn 

x%48 la probaldada de mayores ccondiciones es mas porque es muy divisible.

asi qeu nlo  norlmal es poenr n njumero proimo.



OBJETIVO:
ENTRADA Y SALIDA SEAN MASOMENOS TIEMPO CONSTANTE.

esa LE pdoria ser un vector, un arbol.. ahi seria log N 


tons..
5nn vecto de estrcturas... y la funcion.

aqui no nos complquenmos con el extendible hashing jajaaj la ocsa es que no tenga tantas c
ccolisiones yya. no comlicarnos la vida.

quizas contar la cantidad ecoolciisones que haya para cerciorarnos.


el profe pone de ejmplo un arbol digital para hacer referencia al hash.

PERO NO TOMARA ESO, ESO NO HACEMOS EN EL CURSO, SOLO ES UN EJEMPLO AL AIRE. ajjaa
es una fumada lo que esta haciendo ya nos dijo que esto no enetra a lexamen jaajjajajajajajaj

*/

/*
HASH

V1: un vector normal, vector<int>. Se llena "feo" porque si la casilla está ocupada, avanzas a la siguiente.
V2: también un vector normal, vector<int>. Lo único distinto es que al colisionar usas f2 en vez de avanzar. El vector no hace doble cosa, 
la que hace doble cosa es tu función.
V3: un vector de listas enlazadas, vector<list<int>>. Eso sí cambia la estructura.
*/


/*-------------------------------------------------------------------------------------------------------------------------------------------------*/



#include <iostream>
#include <string>
#include <vector>
#include <list>
#include <cmath>
using namespace std;

struct FHashChar {

	int operator()(string s) {

		int cantidad = 0;

		for (int i = 0; i < s.length(); i++) {

			cantidad += s[i];

		}

		return cantidad;

	}

};

struct FHashCharMejorado {

	int operator()(string s) {

		int cantidad = 0;

		for (int i = 0; i < s.length(); i++) {

			cantidad += s[i] * (i + 1);

		}

		return cantidad;

	}

};

struct FHashDJB2 {

	int operator()(string s) {

		unsigned int h = 5381;

		for (int i = 0; i < s.length(); i++) {

			h = h * 33 + (unsigned char)s[i];

		}

		return h;

	}

};

struct FHashPoli31 {

	int operator()(string s) {

		unsigned int h = 0;

		for (int i = 0; i < s.length(); i++) {

			h = h * 31 + (unsigned char)s[i];

		}

		return h;

	}

};

struct FHashInt {

	int operator()(int x) {
		return x;

	}

};

template<typename T, typename S, typename F, int Z>
class CHashTable {

private:

	S estructura[Z];

	F tipo_funcion;

public:

	int hash(T x) {

		unsigned int valor = tipo_funcion(x);

		int POS = valor % Z;

		return POS;

	}

	void insertar(T x) {

		int pos_hash = hash(x);

		estructura[pos_hash].push_back(x);

	}

	void buscar(T x) {

		int pos_hash = hash(x);

		for (auto i = estructura[pos_hash].begin(); i != estructura[pos_hash].end(); i++) {

			if (*i == x) {

				cout << x << " -> SI" << endl;
				return;

			}

		}

		cout << x << " -> NO" << endl;

	}

	void mostrar() {

		int TOTAL_COLISIONES = 0;
		int MAX_COLISIONES = 0;
		int CASILLAS_VACIAS = 0;

		for (int i = 0; i < Z; i++) {

			cout << "[" << i << "]= ";
			for (auto j = estructura[i].begin(); j != estructura[i].end(); j++) {

				cout << *j << "-> ";

			}

			cout << "null     |   ";

			if (estructura[i].empty()) {
				cout << "colisiones : " << 0 << endl;
				CASILLAS_VACIAS++;
			}
			else {
				int colisiones = estructura[i].size() - 1;
				cout << "colisiones : " << colisiones << endl;
				TOTAL_COLISIONES += colisiones;

				if (MAX_COLISIONES < colisiones) {
					MAX_COLISIONES = colisiones;
				}

			}

		}

		cout << "=======================================" << endl;
		cout << "TAMANO ACTUAL = " << Z << endl;
		cout << "TOTAL COLISIONES = " << TOTAL_COLISIONES << endl;
		cout << "MAXIMA COLISION POR FILA = " << MAX_COLISIONES << endl;
		cout << "CASILLAS VACIAS = " << CASILLAS_VACIAS << endl;
	}

	void resumen(string nombre) {

		int TOTAL_COLISIONES = 0;
		int MAX_COLISIONES = 0;
		int CASILLAS_VACIAS = 0;
		double SUMA_CUAD = 0;
		int TOTAL = 0;

		for (int i = 0; i < Z; i++) {

			TOTAL += estructura[i].size();
			SUMA_CUAD += (double)estructura[i].size() * estructura[i].size();

			if (estructura[i].empty()) {
				CASILLAS_VACIAS++;
			}
			else {
				int colisiones = estructura[i].size() - 1;
				TOTAL_COLISIONES += colisiones;

				if (MAX_COLISIONES < colisiones) {
					MAX_COLISIONES = colisiones;
				}

			}

		}

		// homogeneidad: desviacion estandar del tamano de cada casilla (0 = perfectamente pareja)
		double media = (double)TOTAL / Z;
		double varianza = SUMA_CUAD / Z - media * media;
		double desv = sqrt(varianza < 0 ? 0 : varianza);

		cout << "Z=" << Z << " | " << nombre << " | colisiones=" << TOTAL_COLISIONES << " | max=" << MAX_COLISIONES << " | vacias=" << CASILLAS_VACIAS << " | desv=" << desv << endl;
	}

};

template<typename F, int Z>
void probar(string nombre, string estudiantes[], int n) {

	CHashTable<string, list<string>, F, Z> h;

	for (int i = 0; i < n; i++) {

		h.insertar(estudiantes[i]);

	}

	h.resumen(nombre);

}

int main() {

	string estudiantes[] = {
		"Baca Flores Gabriel Alejandro",
		"Barreros Rodriguez Olga Angelica",
		"Benique Huaman Ruth Mery",
		"Bernedo Coya Jose Daniel",
		"Bolivar Domador Leonel Alessandro",
		"Bravo Rivera Rodrigo Diogo Emanuel",
		"Cama Choque Edison Nicolas",
		"Camaña Champi Fernando Jose",
		"Carrera Alfaro Samir Fabrizio",
		"Coaguila Sanchez Piero Alejandro",
		"Cruz Ponce Fernanda Raquel",
		"Cutire Quispe Jhon Abel",
		"Diaz Paredes Macarena",
		"Durand Huayllasi Yohan Alexis",
		"Farfan Begazo Luciana Milagros",
		"Flores Gutierrez Pedro Fabian Zahir",
		"Flores Rodriguez Fernando Rafael",
		"Gamero Bocangel Rodrigo Renato",
		"Gomez Vilca Julio Garou",
		"Gonzales Begazo Ivan Alexandrovich",
		"Huaman Amanqui Victor Santiago",
		"Huanca Peralta Edwin Ricardo",
		"Huayapa Ccapatinta Samantha Nicol",
		"Larico Zea Kevin Josue",
		"Lescano Taype Alberto Fabricio",
		"Loayza Paucar Leonardo Andre",
		"Luna Carpio Maricielo Karen",
		"Mansilla Lujan Camila Andrea Yanela",
		"Manzanedo Punto Rocio Nicole",
		"Mazza Cordova Kael Alexander",
		"Mendoza Maque Eduardo Sebastian",
		"Mollapaza Apaza Jean Paul",
		"Nuñez Medina Joaquin Alessandro",
		"Nuñonca Meza Ivo Manuel",
		"Paredes Hallasi Karoline Mishell",
		"Paricahua Akutak Mharco Jacob Ii",
		"Patiño Delgado Alvaro Alejandro",
		"Payehuanca Diaz Mauricio Jerson",
		"Pereyra Echave Jhoao Paulo",
		"Perez Flores Alyson Gisely",
		"Perez Vega Mary Angela",
		"Ponce Molina Ángel Fernando",
		"Pumacayo Gonzales Paola Del Pilar",
		"Revilla Calderon Andre Jafeth",
		"Rocha Alvis Nicol Fernanda",
		"Rodriguez Gaytan Hector Ricardo",
		"Romero Salas Jose Alejandro Sabino",
		"Roque Quispe Jhoana Leslie",
		"Salazar Guillen Alejandro Alfredo",
		"Sana Flores Christian Gabriel",
		"Saravia Apaza Ilenne Damaris",
		"Suico Cornejo Iair Alejandro",
		"Villagomez Iquira Angel Gabriel"
	};

	int n = sizeof(estudiantes) / sizeof(estudiantes[0]);

	probar<FHashChar, 67>("FHashChar", estudiantes, n);
	probar<FHashChar, 71>("FHashChar", estudiantes, n);
	probar<FHashChar, 79>("FHashChar", estudiantes, n);
	probar<FHashChar, 97>("FHashChar", estudiantes, n);
	probar<FHashChar, 101>("FHashChar", estudiantes, n);

	cout << endl;

	probar<FHashCharMejorado, 67>("FHashCharMejorado", estudiantes, n);
	probar<FHashCharMejorado, 71>("FHashCharMejorado", estudiantes, n);
	probar<FHashCharMejorado, 79>("FHashCharMejorado", estudiantes, n);
	probar<FHashCharMejorado, 97>("FHashCharMejorado", estudiantes, n);
	probar<FHashCharMejorado, 101>("FHashCharMejorado", estudiantes, n);

	cout << endl;

	probar<FHashDJB2, 67>("FHashDJB2", estudiantes, n);
	probar<FHashDJB2, 71>("FHashDJB2", estudiantes, n);
	probar<FHashDJB2, 79>("FHashDJB2", estudiantes, n);
	probar<FHashDJB2, 97>("FHashDJB2", estudiantes, n);
	probar<FHashDJB2, 101>("FHashDJB2", estudiantes, n);

	cout << endl;

	probar<FHashPoli31, 67>("FHashPoli31", estudiantes, n);
	probar<FHashPoli31, 71>("FHashPoli31", estudiantes, n);
	probar<FHashPoli31, 79>("FHashPoli31", estudiantes, n);
	probar<FHashPoli31, 97>("FHashPoli31", estudiantes, n);
	probar<FHashPoli31, 101>("FHashPoli31", estudiantes, n);

	cout << endl;

	CHashTable<string, list<string>, FHashCharMejorado, 101> h;

	for (int i = 0; i < n; i++) {

		h.insertar(estudiantes[i]);

	}

	h.mostrar();

	return 0;
}