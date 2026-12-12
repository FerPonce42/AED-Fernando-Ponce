/*
ESte tema
es una matriz pero con restricciones ya?

El objetivo es este: 

una matriz:

    0   1   2   3
0
1
2
3

pero digamos que solo tiene unos elementos validos

    0   1   2   3
0           4
1   7
2       2   6
3               9


y el resto vacio son ceros, pero estos ocupan espacio no?


La cosa aca, es crear una matriz que realmente no guarde los valores ceros.
Que no los guarde okay?

Normalmente una maatriz que tuviera ceros, tendria algo asi: 
    0   1   2   3
0   0   0   0   4
1   7   0   0   0
2   0   2   6   0
3   0   0   0   9

se gana velocidad, pero se pierde espacio


MATRIZ  SPARSE:::

RESTRICCION: 
No puede haber ningun cero en la matriz.
Sirve ya que hay problemas matematicos que son matrices gigantes y tienen numeros validos y muchos ceros.


Formas de hacer eso?:

Puedes hacer una LE de... numeros
el (x,y) son cordenadas
h -> 7 (0,1) -> 2(1,2) -> 4(2,0) -> 6(2,2) -> 9(3,3) - > null

Las coordenadas que no estan aqui, se deducen que son ceros.
Si lo encunetras devuelves un numero valido.
NO ESTAS GUARDANDO LOS CEROS.


el ramdon acces se pierde, ya que al ser LE se vuelve lineal.
Se pierde velocidad... pero ganas espacio.





--------------------


Y en un arbol???

recuerda que lo que se buca en la LE NO es el numero. ES la coordenada. SI EXISTE O NO

Por ejemplo la coordenada pueded ser un string. de forma qeu podamos ahacer esto:


2,0
 4

Eso seria un nodo en el arbol.

El objetivo es ver si la coordenada existe en tu contendor.

en un arbol binario si miras el numero.


Digamos si yo inserto el 1,2 vendria...


        2,0
        4
    1,2     2,2
    2        6
0,1             3,3
 7               9



Lo buscas 3,3 y retornas un 9

si no retornas un 0


podria ser en cualqueir cosa.
cualquiere strutura de datos que te permita 


------------------------------------------

Otra idea seria hacer o pone un arreglo aca 


    0   1   2   3
0 ->          4(2)
1 ->  7(0)
2 ->      2(1)   6(2)
3 ->              9(3)


un array de punteros a LE cosa que cada reglon agarra a los elementos que este nen esa le

cosa uqe la cordenada seria

2 (el puntero) , 1(la pos de la matriz) = 2,1




Igula es N, pero un N mas chiquito. mejroa un poco pero que pasaria si yo qiero hacer un proceso de multiplicacion de matrices
osea acceder vertical / horizoantla.

horizontal si sirve. pero vertical se va a la mierda.

con que en el coord y es el puntero, y.. la coord x seria la que tiene el nodo



Otra forma seria... hacerl o mismo 

pero poner en los nodos ambas coordenadas.

y tanto vertical como horizontal existan punteros y bllalall


tmr me perdi ajjaa

value
x,y
next, down

la implementacion se trata de una lista de 2 listas elazads que cohexisten....



PLATEAMIENTO DE POSIBLES OPERACIONES:


CENTREMONOS EN L AANTERIOR esa que esta loca csm.

CSMatrix(4x4);

cuando yo decalro eso. 

sol oexisten esos arreglos (el vertical y horaizontal con puro null)

AHora....
vamos hacer varias operaciones aca.


a = mget(2,0); este te devuelve un 4

internamente esto originaria una busqueda...

vienes.. buscar a partir  de la vertical y buscas un vcero.
las dos buqeusdas son validas. 
si enceutnra el elemnto te da el 4 y si no te da un 0

b = mget(2,1) esto te daria nu sero ya que no lo encunetra.




hagamos otras:

m.set(3,3,5);

esta mierad hace..

en la 3,3 quiero setear el valor 5 (actulametne aqui eta el nueve, tons chancamos y metemos el 5 encima.) // 9 -> 5


pero si hago:

m.set(3,1,8);

como no esta es un INSERTAR un 8, eso implica que tenemos que isnertarlo. en la lista vertical y la lista horizontal

crear un nodo ponerle 8, y su 3,1  y ya.


ahora...

m.set(3,1,0);

en estte caso ese 0 no lo podemos meter, por ende hay que verlo como nu BORRAR.


esto haria que sacamos ese nodo de ambos listas.
ya digamso 


llo primero que hacer

el get y el set

ahora.. com ohas visto cada una de estas de aca, lo primero que hace es una busuqeda internamente.


digamos que  tenediramos nuestro

set ins rem con los caos que sabemos..


ahora bien

el profe dice
    aqui| ptr p 
h-> 3 - > 8 -> 11 -> null

la idea del profe es que el punero
se coencte antes para poder meterlo antes y seso, es la fomra qeue prefiere el profe.

etnonces 

tenemos la inserccion en una lista y blalbal esa mierda que dice csm manolooo. supongo que hace referencia a su find de toda la vida.

que deberia volver esa busqueda entonces. 

devolver un puntero al puntero que apunta al nodo donde deberia estar.

es la mejro salida que tenemos.

pero en nuestro caso qeu deberia devolver?


en realidad para insertar en medio de dos la mejor opcion es deovlver un puntero a este., pero al ser dos punteros...
puntero vertical y otro punntero horizontal.



bool findv (int x , int y, SNode** &pv); buscar vertical
bool findh (int x , int y, SNode** &ph); buscar horizontal

            ------------|
            las coordenadas / y retorna este pnutero.


luego hace esto:

bool ins(int x, int y, int v);

bool rem(int x, int y);



tons tenemos un array de puntero 


el sett hace 3 operaciones
find
ins
rem
p


lalalalal

tons 

finds ins rem son las gods

set ins rem son solo llamadas.

y finalmente lo ideal seria qe esto funconoes asi:

ahora la matriz con el oeprador ( )
a = m(2,0) -> eso sseria el llamado del get  y blalalb.
esto seria mas estetico porque usa el operador paretnesis pero es la miermda kgada p

primero las finciones bool 
lego los mget m set
y finalmetne los ( ) 


Que pasaria si metemos un rango que no entra en el no entra.

en una matriz 4,4 y le pongo para el 5,4 deberias controalr ese error p. quizas un assert

y si FUERA UN ARBOL BIN, odo cambia.

bascaimetne quire que hagamos todas
y que todas aacabem con la ilterfaz final


*/

/*


11 - 02 - 26

El profesor acaba de agregar: 

IMPLEMENTAR ESTO USANDO CONTENEDORES <LIST> y <SET>


ADemáß:

Volvio a reeptir la mierdaesta de los 2 vectores.

segun el 

hicimos

finv(int x, int y, NOde**& r)
findh(int x, int y , NOde**& h)

Que sigue la misma logica que hacia con una lista elenzada normal..

lo que buscabmoas era un tipo si no lo que vbuscamos es un..


la idea del profe es que el puntero tenga 

x,y
valor
ptr down, ptr right


dice que cuando lo deaclras..

SMATRIX m(4,4); matriz de 4x4

dice que la matriz  puede hacer las operaciones asi

a = m(2,0);
b = m(0,1);

aca ponemos un operador parentesis. es mas estiticap ara el no es funcional, es estetico.


*/


/*-----------------------------------------------------------------------------------------------------------*/


/*
    MATRIZ DISPERSA - VERSIONES DE CLASE

    Para cambiar de version:
    1. Deja activa UNA sola implementacion CSparseMatrix<T>.
    2. Comenta la implementacion activa y descomenta la que quieras probar.
    3. Mantén activa la seccion de prueba del final.

    Regla comun: los ceros no se almacenan. Una coordenada que no existe
    devuelve T{}.

    VERSIONES:
      1. Lista enlazada simple (matriz cuadrada)
      2. Arreglo de listas (matriz cuadrada)
      3. Matriz ortogonal (filas y columnas independientes)
      4. Arbol binario de busqueda
      5. std::set
      6. std::list
      7. std::vector
      8. std::deque

    Se conserva la idea de busqueda por coordenadas y, donde corresponde,
    la busqueda con puntero a puntero del profesor.
*/

#include <iostream>
#include <cassert>
using namespace std;

// ============================================================================
// VERSION 1 - LISTA ENLAZADA SIMPLE
// ============================================================================

template <class T>
class CSparseMatrix {
private:
    struct CNode {
        T value;
        int row;
        int column;
        CNode* next;

        CNode(T v, int r, int c) {
            value = v;
            row = r;
            column = c;
            next = nullptr;
        }
    };

    CNode* head;
    int TAM;

    bool find(CNode**& p, int r, int c) {
        while (*p && ((*p)->row < r || ((*p)->row == r && (*p)->column < c))) {
            p = &((*p)->next);
        }
        return *p && (*p)->row == r && (*p)->column == c;
    }

    bool insert(T v, int r, int c) {
        CNode** p = &head;
        if (!find(p, r, c)) {
            CNode* nuevo = new CNode(v, r, c);
            nuevo->next = *p;
            *p = nuevo;
            return true;
        }
        return false;
    }

    bool remove(int r, int c) {
        CNode** p = &head;
        if (find(p, r, c)) {
            CNode* tmp = *p;
            *p = (*p)->next;
            delete tmp;
            return true;
        }
        return false;
    }

    void validar(int r, int c) const {
        assert(r >= 0 && r < TAM && c >= 0 && c < TAM);
    }

public:
    CSparseMatrix(int t, int tc = -1) {
        assert(t > 0 && (tc == -1 || tc == t));
        TAM = t;
        head = nullptr;
    }

    ~CSparseMatrix() {
        CNode* p = head;
        while (p != nullptr) {
            CNode* tmp = p;
            p = p->next;
            delete tmp;
        }
    }

    T get(int r, int c) const {
        const_cast<CSparseMatrix*>(this)->validar(r, c);
        CNode** p = const_cast<CNode**>(&head);
        if (const_cast<CSparseMatrix*>(this)->find(p, r, c)) {
            return (*p)->value;
        }
        return T{};
    }

    void set(T v, int r, int c) {
        validar(r, c);
        if (v == T{}) {
            remove(r, c);
        }
        else if (!insert(v, r, c)) {
            CNode** p = &head;
            find(p, r, c);
            (*p)->value = v;
        }
    }

    class CX {
    private:
        int r;
        int c;
        CSparseMatrix<T>* pm;
    public:
        CX(int row, int column, CSparseMatrix<T>* ptr) {
            r = row;
            c = column;
            pm = ptr;
        }
        operator T() const { return pm->get(r, c); }
        CX& operator=(T v) {
            pm->set(v, r, c);
            return *this;
        }
    };

    CX operator()(int r, int c) { return CX(r, c, this); }
};

// ============================================================================
// VERSION 2 - ARREGLO DE LISTAS (MATRIZ CUADRADA)
// Para activarla: comenta VERSION 1 y descomenta este bloque.
// ============================================================================
/*
#include <iostream>
#include <cassert>
using namespace std;

template <class T>
class CSparseMatrix {
private:
    struct CNode {
        T value;
        int column;
        CNode* next;
        CNode(T v, int c) { value = v; column = c; next = nullptr; }
    };
    int TAM;
    CNode** FILAS;

    bool find(CNode**& p, int r, int c) {
        p = FILAS + r;
        while (*p && (*p)->column < c) {
            p = &((*p)->next);
        }
        return *p && (*p)->column == c;
    }
    bool remove(int r, int c) {
        CNode** p;
        if (find(p, r, c)) {
            CNode* tmp = *p;
            *p = (*p)->next;
            delete tmp;
            return true;
        }
        return false;
    }
    void validar(int r, int c) const {
        assert(r >= 0 && r < TAM && c >= 0 && c < TAM);
    }
public:
    CSparseMatrix(int t, int tc = -1) {
        assert(t > 0 && (tc == -1 || tc == t));
        TAM = t;
        FILAS = new CNode*[TAM];
        for (CNode** p = FILAS; p < FILAS + TAM; p++) { *p = nullptr; }
    }
    ~CSparseMatrix() {
        for (CNode** p = FILAS; p < FILAS + TAM; p++) {
            CNode* q = *p;
            while (q != nullptr) { CNode* tmp = q; q = q->next; delete tmp; }
        }
        delete[] FILAS;
    }
    T get(int r, int c) const {
        validar(r, c);
        CNode** p;
        if (const_cast<CSparseMatrix*>(this)->find(p, r, c)) {
        	return (*p)->value;
        }
        return T{};
    }
    void set(T v, int r, int c) {
        validar(r, c);
        if (v == T{}) {
            remove(r, c);
        }
        else {
            CNode** p;
            if (find(p, r, c)) {
            	(*p)->value = v;
            }
            else {
                CNode* nuevo = new CNode(v, c);
                nuevo->next = *p;
                *p = nuevo;
            }
        }
    }
    class CX {
        int r; int c; CSparseMatrix<T>* pm;
    public:
        CX(int f, int col, CSparseMatrix<T>* p) { r=f; c=col; pm=p; }
        operator T() const { return pm->get(r,c); }
        CX& operator=(T v) { pm->set(v,r,c); return *this; }
    };
    CX operator()(int r, int c) { return CX(r,c,this); }
};
*/

// ============================================================================
// VERSION 3 - MATRIZ ORTOGONAL (FILAS Y COLUMNAS INDEPENDIENTES)
// ============================================================================
/*
#include <iostream>
#include <cassert>
using namespace std;

template <class T>
class CSparseMatrix {
private:
    struct CNode {
        T value;
        int fila;
        int columna;
        CNode* next;
        CNode* down;
        CNode(T v, int f, int c) {
            value=v; fila=f; columna=c; next=nullptr; down=nullptr;
        }
    };
    int TAM_F;
    int TAM_C;
    CNode** FILAS;
    CNode** COLUM;

    bool findx(CNode**& p, int f, int c) {
        p = FILAS + f;
        while (*p && (*p)->columna < c) { p = &((*p)->next); }
        return *p && (*p)->columna == c;
    }
    bool findy(CNode**& p, int f, int c) {
        p = COLUM + c;
        while (*p && (*p)->fila < f) { p = &((*p)->down); }
        return *p && (*p)->fila == f;
    }
    bool insert(T v, int f, int c) {
        CNode** pf;
        CNode** pc;
        bool existeF = findx(pf, f, c);
        bool existeC = findy(pc, f, c);
        if (!existeF && !existeC) {
            CNode* nodo = new CNode(v, f, c);
            nodo->next = *pf;
            *pf = nodo;
            nodo->down = *pc;
            *pc = nodo;
            return true;
        }
        assert(existeF && existeC);
        (*pf)->value = v;
        return false;
    }
    bool remove(int f, int c) {
        CNode** pf;
        CNode** pc;
        bool existeF = findx(pf, f, c);
        bool existeC = findy(pc, f, c);
        if (existeF && existeC) {
            CNode* tmp = *pf;
            *pf = (*pf)->next;
            *pc = (*pc)->down;
            delete tmp;
            return true;
        }
        return false;
    }
    void validar(int f, int c) const {
        assert(f >= 0 && f < TAM_F && c >= 0 && c < TAM_C);
    }
public:
    CSparseMatrix(int tf, int tc) {
        assert(tf>0 && tc>0);
        TAM_F=tf; TAM_C=tc;
        FILAS=new CNode*[TAM_F];
        COLUM=new CNode*[TAM_C];
        for (CNode** p=FILAS; p<FILAS+TAM_F; p++) { *p=nullptr; }
        for (CNode** p=COLUM; p<COLUM+TAM_C; p++) { *p=nullptr; }
    }
    ~CSparseMatrix() {
        for (CNode** p=FILAS; p<FILAS+TAM_F; p++) {
            CNode* q=*p;
            while (q) { CNode* tmp=q; q=q->next; delete tmp; }
        }
        delete[] FILAS;
        delete[] COLUM;
    }
    T get(int f, int c) const {
        validar(f,c);
        CNode** p;
        if (const_cast<CSparseMatrix*>(this)->findx(p,f,c)) {
        	return (*p)->value;
        }
        return T{};
    }
    void set(T v, int f, int c) {
        validar(f,c);
        if (v == T{}) {
            remove(f, c);
        }
        else {
            insert(v, f, c);
        }
    }
    class CX {
        int fila; int columna; CSparseMatrix<T>* pm;
    public:
        CX(CSparseMatrix<T>* p, int f, int c) { pm=p; fila=f; columna=c; }
        operator T() const { return pm->get(fila,columna); }
        CX& operator=(T v) { pm->set(v,fila,columna); return *this; }
    };
    CX operator()(int f, int c) { return CX(this,f,c); }
};
*/

// ============================================================================
// VERSION 4 - ARBOL BINARIO DE BUSQUEDA ORDENADO POR COORDENADAS
// ============================================================================
/*
#include <iostream>
#include <cassert>
using namespace std;

template <class T>
class CSparseMatrix {
private:
    struct CNode {
        T value;
        int row;
        int column;
        CNode* nodes[2];

        CNode(T v,int r,int c) {
            value=v;
            row=r;
            column=c;
            nodes[0]=nullptr;
            nodes[1]=nullptr;
        }
    };
    CNode* root;
    int TAM_ROW; int TAM_COLUMN;
    bool find(CNode**& p,int r,int c) {
        while (*p) {
            if ((*p)->row > r) {
            	p=&((*p)->nodes[0]);
            }
            else if ((*p)->row == r) {
                if ((*p)->column > c) {
                	p=&((*p)->nodes[0]);
                }
                else if ((*p)->column == c) {
                	return true;
                }
                else { p=&((*p)->nodes[1]); }
            }
            else { p=&((*p)->nodes[1]); }
        }
        return false;
    }
    bool insert(T v,int r,int c) {
        CNode** p=&root;
        if (!find(p,r,c)) {
        	*p=new CNode(v,r,c); return true;
        }
        (*p)->value=v;
        return false;
    }
    bool remove(int r,int c) {
        CNode** p=&root;
        if (!find(p,r,c)) {
        	return false;
        }
        if ((*p)->nodes[0] && (*p)->nodes[1]) {
            CNode** pred=&((*p)->nodes[0]);
            while ((*pred)->nodes[1]) { pred=&((*pred)->nodes[1]); }
            CNode* borrar=*pred;
            (*p)->value=borrar->value;
            (*p)->row=borrar->row;
            (*p)->column=borrar->column;
            *pred=borrar->nodes[0];
            delete borrar;
            return true;
        }
        CNode* borrar=*p;
        if ((*p)->nodes[0]) {
        	*p=(*p)->nodes[0];
        }
        else { *p=(*p)->nodes[1]; }
        delete borrar;
        return true;
    }
    void destruir(CNode* p) {
        if (p==nullptr) {
        	return;
        }
        destruir(p->nodes[0]);
        destruir(p->nodes[1]);
        delete p;
    }
    void validar(int r, int c) const {
        assert(r >= 0 && r < TAM_ROW && c >= 0 && c < TAM_COLUMN);
    }
public:
    CSparseMatrix(int tr, int tc) {
        assert(tr > 0 && tc > 0);
        TAM_ROW = tr;
        TAM_COLUMN = tc;
        root = nullptr;
    }
    ~CSparseMatrix() {
        destruir(root);
    }
    T get(int r,int c) const {
        validar(r,c); CNode** p=const_cast<CNode**>(&root);
        if (const_cast<CSparseMatrix*>(this)->find(p,r,c)) {
        	return (*p)->value;
        }
        return T{};
    }
    void set(T v, int r, int c) {
        validar(r, c);
        if (v == T{}) {
            remove(r, c);
        }
        else {
            insert(v, r, c);
        }
    }
    class CX {
        int r; int c; CSparseMatrix<T>* pm;
    public:
        CX(int f,int col,CSparseMatrix<T>* p) { r=f; c=col; pm=p; }
        operator T() const { return pm->get(r,c); }
        CX& operator=(T v) { pm->set(v,r,c); return *this; }
    };
    CX operator()(int r,int c) { return CX(r,c,this); }
};
*/

// ============================================================================
// VERSION 5 - CONTENEDOR SET
// ============================================================================
/*
#include <iostream>
#include <cassert>
#include <set>
using namespace std;

template <class T>
class CSparseMatrix {
private:
    struct CNode {
        T value; int row; int column;
        CNode(T v,int r,int c) { value=v; row=r; column=c; }
        bool operator<(const CNode& n) const {
            if (row < n.row) {
            	return true;
            }
            else if (row == n.row) {
            	return column < n.column;
            }
            else { return false; }
        }
    };
    std::set<CNode> contenedor;
    int TAM_ROW; int TAM_COLUM;
    void validar(int r, int c) const {
        assert(r >= 0 && r < TAM_ROW && c >= 0 && c < TAM_COLUM);
    }
public:
    CSparseMatrix(int tr, int tc) {
        assert(tr > 0 && tc > 0);
        TAM_ROW = tr;
        TAM_COLUM = tc;
    }
    T get(int r,int c) const {
        validar(r,c); CNode n(T{},r,c); auto encontrado=contenedor.find(n);
        if (encontrado!=contenedor.end()) {
        	return encontrado->value;
        }
        return T{};
    }
    void set(T v,int r,int c) {
        validar(r,c); CNode n(v,r,c); auto encontrado=contenedor.find(n);
        if (v == T{}) {
            if (encontrado != contenedor.end()) {
                contenedor.erase(encontrado);
            }
        }
        else {
            if (encontrado!=contenedor.end()) {
            	contenedor.erase(encontrado);
            }
            contenedor.insert(n);
        }
    }
    class CX {
        int r; int c; CSparseMatrix<T>* pm;
    public:
        CX(int f,int col,CSparseMatrix<T>* p) { r=f; c=col; pm=p; }
        operator T() const { return pm->get(r,c); }
        CX& operator=(T v) { pm->set(v,r,c); return *this; }
    };
    CX operator()(int r,int c) { return CX(r,c,this); }
};
*/

// ============================================================================
// VERSION 6 - CONTENEDOR LIST
// ============================================================================
/*
#include <iostream>
#include <cassert>
#include <list>
using namespace std;

template <class T>
class CSparseMatrix {
private:
    struct CNode {
        T value; int row; int column;
        CNode(T v,int r,int c) { value=v; row=r; column=c; }
    };
    list<CNode> contenedor;
    int TAM_ROW; int TAM_COLUM;
    void validar(int r, int c) const {
        assert(r >= 0 && r < TAM_ROW && c >= 0 && c < TAM_COLUM);
    }
public:
    CSparseMatrix(int tr, int tc) {
        assert(tr > 0 && tc > 0);
        TAM_ROW = tr;
        TAM_COLUM = tc;
    }
    T get(int r,int c) const {
        validar(r,c);
        for (auto i=contenedor.begin(); i!=contenedor.end(); i++) {
            if (i->row==r && i->column==c) {
            	return i->value;
            }
        }
        return T{};
    }
    void set(T v,int r,int c) {
        validar(r,c);
        for (auto i=contenedor.begin(); i!=contenedor.end(); i++) {
            if (i->row==r && i->column==c) {
                if (v == T{}) {
                    contenedor.erase(i);
                }
                else {
                    i->value = v;
                }
                return;
            }
        }
        if (v != T{}) {
            contenedor.push_back(CNode(v, r, c));
        }
    }
    class CX {
        int r; int c; CSparseMatrix<T>* pm;
    public:
        CX(int f,int col,CSparseMatrix<T>* p) { r=f; c=col; pm=p; }
        operator T() const { return pm->get(r,c); }
        CX& operator=(T v) { pm->set(v,r,c); return *this; }
    };
    CX operator()(int r,int c) { return CX(r,c,this); }
};
*/

// ============================================================================
// VERSION 7 - CONTENEDOR VECTOR
// ============================================================================
/*
#include <iostream>
#include <cassert>
#include <vector>
using namespace std;

template <class T>
class CSparseMatrix {
private:
    struct CNode {
        T value; int row; int column;
        CNode(T v,int r,int c) { value=v; row=r; column=c; }
    };
    vector<CNode> contenedor;
    int TAM_ROW; int TAM_COLUM;
    void validar(int r, int c) const {
        assert(r >= 0 && r < TAM_ROW && c >= 0 && c < TAM_COLUM);
    }
    typename vector<CNode>::iterator find(int r,int c) {
        auto i=contenedor.begin();
        while (i!=contenedor.end() && (i->row<r || (i->row==r && i->column<c))) { i++; }
        if (i!=contenedor.end() && i->row==r && i->column==c) {
        	return i;
        }
        return contenedor.end();
    }
public:
    CSparseMatrix(int tr, int tc) {
        assert(tr > 0 && tc > 0);
        TAM_ROW = tr;
        TAM_COLUM = tc;
    }
    T get(int r,int c) const {
        validar(r,c);
        for (auto i=contenedor.begin(); i!=contenedor.end(); i++) {
            if (i->row==r && i->column==c) {
            	return i->value;
            }
        }
        return T{};
    }
    void set(T v,int r,int c) {
        validar(r,c); auto i=find(r,c);
        if (v == T{}) {
            if (i != contenedor.end()) {
                contenedor.erase(i);
            }
        }
        else if (i != contenedor.end()) {
        	i->value=v;
        }
        else {
            auto p=contenedor.begin();
            while (p!=contenedor.end() && (p->row<r || (p->row==r && p->column<c))) { p++; }
            contenedor.insert(p,CNode(v,r,c));
        }
    }
    class CX {
        int r; int c; CSparseMatrix<T>* pm;
    public:
        CX(int f,int col,CSparseMatrix<T>* p) { r=f; c=col; pm=p; }
        operator T() const { return pm->get(r,c); }
        CX& operator=(T v) { pm->set(v,r,c); return *this; }
    };
    CX operator()(int r,int c) { return CX(r,c,this); }
};
*/

// ============================================================================
// VERSION 8 - CONTENEDOR DEQUE
// ============================================================================
/*
#include <iostream>
#include <cassert>
#include <deque>
using namespace std;

template <class T>
class CSparseMatrix {
private:
    struct CNode {
        T value; int row; int column;
        CNode(T v,int r,int c) { value=v; row=r; column=c; }
    };
    deque<CNode> contenedor;
    int TAM_ROW; int TAM_COLUM;
    void validar(int r, int c) const {
        assert(r >= 0 && r < TAM_ROW && c >= 0 && c < TAM_COLUM);
    }
public:
    CSparseMatrix(int tr, int tc) {
        assert(tr > 0 && tc > 0);
        TAM_ROW = tr;
        TAM_COLUM = tc;
    }
    T get(int r,int c) const {
        validar(r,c);
        for (auto i=contenedor.begin(); i!=contenedor.end(); i++) {
            if (i->row==r && i->column==c) {
            	return i->value;
            }
        }
        return T{};
    }
    void set(T v,int r,int c) {
        validar(r,c);
        auto i=contenedor.begin();
        while (i!=contenedor.end() && (i->row<r || (i->row==r && i->column<c))) { i++; }
        bool existe=(i!=contenedor.end() && i->row==r && i->column==c);
        if (v == T{}) {
            if (existe) {
                contenedor.erase(i);
            }
        }
        else if (existe) {
        	i->value=v;
        }
        else {
            contenedor.insert(i, CNode(v, r, c));
        }
    }
    class CX {
        int r; int c; CSparseMatrix<T>* pm;
    public:
        CX(int f,int col,CSparseMatrix<T>* p) { r=f; c=col; pm=p; }
        operator T() const { return pm->get(r,c); }
        CX& operator=(T v) { pm->set(v,r,c); return *this; }
    };
    CX operator()(int r,int c) { return CX(r,c,this); }
};
*/

// ============================================================================
// PRUEBAS GENERALES
// ============================================================================
int main() {
    CSparseMatrix<int> m(4, 4);

    cout << "=== MATRIZ INICIAL ===" << endl;
    for (int r = 0; r < 4; r++) {
        for (int c = 0; c < 4; c++) {
            cout << m.get(r, c) << '\t';
        }
        cout << endl;
    }

    m(0, 3) = 4;
    m(1, 0) = 7;
    m(2, 1) = 2;
    m(2, 2) = 6;
    m(3, 3) = 9;

    cout << "=== INSERTAR ===" << endl;
    for (int r = 0; r < 4; r++) {
        for (int c = 0; c < 4; c++) {
            cout << m.get(r, c) << '\t';
        }
        cout << endl;
    }

    cout << "get(2,2): " << m.get(2, 2) << endl;
    cout << "operator()(1,0): " << m(1, 0) << endl;
    cout << "coordenada vacia (0,0): " << m(0, 0) << endl;

    m.set(5, 2, 2);
    cout << "=== SOBRESCRIBIR (2,2) ===" << endl;
    for (int r = 0; r < 4; r++) {
        for (int c = 0; c < 4; c++) {
            cout << m.get(r, c) << '\t';
        }
        cout << endl;
    }

    m(2, 2) = 0;
    cout << "=== BORRAR CON CERO ===" << endl;
    for (int r = 0; r < 4; r++) {
        for (int c = 0; c < 4; c++) {
            cout << m.get(r, c) << '\t';
        }
        cout << endl;
    }

    return 0;
}