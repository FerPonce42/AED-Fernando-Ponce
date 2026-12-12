
/*

El nombre proviene de AVL p
Hay otras tecnicas de balanceo llamda: redblack
en que consiste su webada:


ejem
insert 10 20 30 40 50...

10
    20
        30
            40
                50
y terminaria siendo una LE normal.

la idea es evitar que el arbol termine asi.

La tecnica termina arreglando todo esto, para que no pierda su forma 
triangular.

Para que la busqueda siempre sea lg2N


en stl existe: std::set<T>
que usa el redblack.... usa ese mecanismo p. tambien es bueno que uses ese.
esta ese y tambie nel  std::multiset<T>

La diferencia es que el set : NO ADMITE REPETICIONES, y el multiset: SI ADMITE REPETICIONES


Pero basicamente es lo mismo....



AHORA:

30      50      80
A    <  B   <  C


tons...

30 
    50
        80

EL AVL solo admite una diferencia de altura de hasta 1.
osea..

30
    50  y ya

un lado que tiene nullptr es altura = 0
nodo sin hijos = altura 1

por ello..

30
    50

hijo izq altura= 0
hijo der altura= 1

der - izq = 1 (diferencia de alturas)

si es que la diferencia de alturas es 1, no hay problema.
AQUI ESTA BALANCEADO...


Pero si...

30
    50
        80

80 : 0 - 0 = 0
50 : 1 - 0 = 1
30 : 2 - 0 = 2! AQUI YA TENEMOS UN ERROR!



OJO:

hr = altura der
hl = altura izq

hr - hl (da lo mismo si lo haces al reves)

Como arreglamos eso para que este balanceado..?

la unica forma:

    50
30      80

y si calculas la atura dará 0 0 0 


otro caso:

        80 -> - 2
    50 ->  - 1
30 ->0


y arreglandolo:

    50
30      80

El reocmienda no aprenderse todo lo coso. ya que solo hay una soluccion general


La otra esa asi:

30 = 0 - 2 = -2 
    80 = 0 - - 1 = 1
50  0 - 1 = -1 

y su soluciion

    50
30      80


la misma!

y la ultima....



    80 : - 2
30 : 1 
    50 : 0

y regersamos a la misma solucion:
    50
30      80


SOLO 4 POSIBILIDADES... y las 4. Cada una solo tiene 1 solucion.




------------------------------------


Ahora dice el profe que con letras para entender mejor.

A
    B
        C

        y..

    B
A       C



Segun el la inserccion se da abajo. asi que todos tienen esas idrefencia s de alturas entre 0  y 1

y luego viene un coso algo de xy lalaallal eso

factor de diferencia entre izq y dedr.

para ver cual cosa que meirda comienza hablar de revisar desde la inserccion abajo hasta arriba
para ver que todos sean ceros. o no se que
si en el camino
hubo un -2, ahi tenemos que ir a arreglar


AGARRA EL ARBOL BIN NORMAL
INSERTAS

LUEGO DEBES SUBIR POR EL MISMO LUGAR POR DONDE BAJASTE.

Y SUBEINDO RECALCULAS

PARA VER SI TODO ES CERO o UNO

PERO SI HAY -2 o 2 AHI YA TIENES QUE ARREGLARLO...







PRUEBAS:


*/

#include <iostream>
#include <algorithm>
#include <initializer_list>

using namespace std;


//----------------------ESTRUCTURA DEL NODO----------------------

struct Node {

    int value;
    int altura;
    Node* nodes[2];

    Node(int v) {
        value = v;
        altura = 1;
        nodes[0] = nullptr;
        nodes[1] = nullptr;
    }

};


//----------------------ARBOL BINARIO DE BUSQUEDA AVL----------------------

class CBinTree {

private:

    Node* root;


    //----------------------FUNCIONES AVL----------------------

    int mostrarAltura(Node* n) {

        if (n == nullptr) {
            return 0;
        }

        return n->altura;
    }


    int mostrarFB(Node* n) {

        if (n == nullptr) {
            return 0;
        }

        int hizq = mostrarAltura(n->nodes[0]);
        int hder = mostrarAltura(n->nodes[1]);

        return hder - hizq;
    }


    void actualizarAltura(Node* n) {

        if (n == nullptr) {
            return;
        }

        int hizq = mostrarAltura(n->nodes[0]);
        int hder = mostrarAltura(n->nodes[1]);

        n->altura = max(hizq, hder) + 1;
    }


    Node* rotarL(Node* n) {

        Node* sube = n->nodes[1];

        n->nodes[1] = sube->nodes[0];
        sube->nodes[0] = n;

        actualizarAltura(n);
        actualizarAltura(sube);

        return sube;
    }


    Node* rotarR(Node* n) {

        Node* sube = n->nodes[0];

        n->nodes[0] = sube->nodes[1];
        sube->nodes[1] = n;

        actualizarAltura(n);
        actualizarAltura(sube);

        return sube;
    }


    Node* balancear(Node* n) {

        if (n == nullptr) {
            return nullptr;
        }

        int fb = mostrarFB(n);

        // FULL DERECHA
        if (fb == 2) {

            if (mostrarFB(n->nodes[1]) < 0) {
                n->nodes[1] = rotarR(n->nodes[1]);
            }

            return rotarL(n);
        }

        // FULL IZQUIERDA
        else if (fb == -2) {

            if (mostrarFB(n->nodes[0]) > 0) {
                n->nodes[0] = rotarL(n->nodes[0]);
            }

            return rotarR(n);
        }

        return n;
    }


    //----------------------INSERCION AVL----------------------

    Node* ins_r(Node* n, int x, bool& insertado) {

        if (n == nullptr) {
            insertado = true;
            return new Node(x);
        }

        if (x > n->value) {
            n->nodes[1] = ins_r(n->nodes[1], x, insertado);
        }
        else if (x < n->value) {
            n->nodes[0] = ins_r(n->nodes[0], x, insertado);
        }
        else {
            return n;
        }

        if (insertado) {
            actualizarAltura(n);
            return balancear(n);
        }

        return n;
    }


    //----------------------ELIMINACION AVL----------------------

    Node* rem_r(Node* n, int x, bool& eliminado) {

        if (n == nullptr) {
            return nullptr;
        }

        if (x < n->value) {
            n->nodes[0] = rem_r(n->nodes[0], x, eliminado);
        }
        else if (x > n->value) {
            n->nodes[1] = rem_r(n->nodes[1], x, eliminado);
        }
        else {
            eliminado = true;

            // Caso 0 o 1 hijo
            if (n->nodes[0] == nullptr || n->nodes[1] == nullptr) {

                Node* hijo;

                if (n->nodes[0] != nullptr) {
                    hijo = n->nodes[0];
                }
                else {
                    hijo = n->nodes[1];
                }

                delete n;
                return hijo;
            }

            // Caso 2 hijos: usar el predecesor
            Node* cand = n->nodes[0];

            while (cand->nodes[1] != nullptr) {
                cand = cand->nodes[1];
            }

            n->value = cand->value;

            bool eliminadoPredecesor = false;
            n->nodes[0] = rem_r(n->nodes[0], cand->value, eliminadoPredecesor);
        }

        if (eliminado) {
            actualizarAltura(n);
            return balancear(n);
        }

        return n;
    }


    //----------------------LIBERAR MEMORIA----------------------

    void destruir(Node* n) {

        if (n == nullptr) {
            return;
        }

        destruir(n->nodes[0]);
        destruir(n->nodes[1]);

        delete n;
    }


public:

    //----------------------CONSTRUCTOR Y DESTRUCTOR----------------------

    CBinTree() {
        root = nullptr;
    }


    ~CBinTree() {
        destruir(root);
        root = nullptr;
    }


    //----------------------OPERACIONES DEL XBST----------------------

    bool find(int x, Node**& p) {

        for (p = &root; *p && (*p)->value != x;
             p = &((*p)->nodes[x > (*p)->value]));

        return *p && (*p)->value == x;
    }


    //----------------------OPERACIONES AVL----------------------

    bool ins(int x) {

        bool insertado = false;

        root = ins_r(root, x, insertado);

        return insertado;
    }


    void ins(initializer_list<int> values) {

        for (int x : values) {
            ins(x);
        }
    }


    bool rem(int x) {

        bool eliminado = false;

        root = rem_r(root, x, eliminado);

        return eliminado;
    }


    //----------------------INFORMACION DEL AVL----------------------

    void mostrarRaiz() {

        if (root == nullptr) {
            cout << "arbol vacio" << endl;
            return;
        }

        cout << "root: " << root->value
             << "  altura: " << root->altura
             << "  FB: " << mostrarFB(root) << endl;

        cout << "hijo izq: ";
        if (root->nodes[0] != nullptr) {
            cout << root->nodes[0]->value;
        }
        else {
            cout << "-";
        }

        cout << "  hijo der: ";
        if (root->nodes[1] != nullptr) {
            cout << root->nodes[1]->value;
        }
        else {
            cout << "-";
        }

        cout << endl;
    }

};


//----------------------PRUEBAS AVL----------------------

void pruebaAVL(const char* titulo, initializer_list<int> valores) {

    CBinTree t;

    for (int x : valores) {
        t.ins(x);
    }

    cout << "=== " << titulo << " ===" << endl;
    t.mostrarRaiz();
    cout << endl;
}


int main() {

    // Caso 1: insercion con peso a la derecha (RR)
    pruebaAVL("TEST 1: RR (10, 20, 30)", {10, 20, 30});

    // Caso 2: insercion con peso a la izquierda (LL)
    pruebaAVL("TEST 2: LL (30, 20, 10)", {30, 20, 10});

    // Caso 3: insercion izquierda-derecha (LR)
    pruebaAVL("TEST 3: LR (50, 20, 30)", {50, 20, 30});

    // Caso 4: insercion derecha-izquierda (RL)
    pruebaAVL("TEST 4: RL (10, 30, 20)", {10, 30, 20});

    // Caso 5: rotacion con subarboles
    pruebaAVL("TEST 5: LR con subarboles", {50, 20, 60, 10, 30, 25});

    // Caso 6: inserciones en orden creciente
    CBinTree creciente;

    for (int i = 10; i <= 100; i += 10) {
        creciente.ins(i);
    }

    cout << "=== TEST 6: creciente (10 a 100) ===" << endl;
    creciente.mostrarRaiz();

    return 0;
}
/*
EXTRA:

#include <iostream>
#include <set>
using namespace std;

int main()
{
    set<int> s;

    s.insert(30);
    s.insert(10);
    s.insert(20);
    s.insert(10);                       // repetido: no se inserta

    cout << "tamano: " << s.size() << endl;

    cout << "recorrido (ya ordenado): ";
    for (set<int>::iterator it = s.begin(); it != s.end(); it++)
        cout << *it << " ";
    cout << endl;

    if (s.find(20) != s.end())
        cout << "20 esta" << endl;

    if (s.find(99) == s.end())
        cout << "99 no esta" << endl;

    s.erase(10);
    cout << "despues de erase(10): ";
    for (int x : s)
        cout << x << " ";
    cout << endl;

    return 0;
}

*/