/*

Cada SO tiene sus propios threads, cada uno es diferente pero tiene el mismo funcionamiento.

Thread : Una pieza dentro del SO...

Es la forma nativa de los SO.


TIPOS: 
------------------------
win
threads
Hay una funcion nativa que se llama: createthread

y para esperar el thread: waitforsingleobject

linux
Se llama pthread
y para esperar : join


macOs
aqui el no sabe como se llama jaja
------------------------

La idea es generar procesos en paralelo...

ACELERAR UN ALGORITMO:
***FORMAS:
- Bajar la complejidad algortimica. (menos operaciones)
- Hacerlo paralelo (lo que haremos... creo, de las 100 operaciones; 25 25 25 25 las envias a cada nucleo)


-----------------------------

Por eso nuestros threads paralelizaremos en n nucleos.

----------


La idea es evitar esto:

include <Windows.h> porque no queremos amarrarnos a un SO....

para usar las funciones....


------------------------------------------------------------------


AHORA BIEN::::::::


hay una libreria llamada boost... es como el STL.

Es lo mismo, pero fuera de C++. Tendrias que instalarlo, blalal boost.h... etc... No es nativo de C++

Pero dentro de las n cosas que boost tiene, crearon esto:


boost:thread....

Esto es un objeto para manejar threads... (2000 - 2010)

Tu cuando compilas este objeto en win/linux/etc
jala estas funciones:
waitfor..
create..
pth
join..

Trae a todas!

es una cascara que te facilita a ti estas funciones ! 

------------------------------------------------------------------------

Depsues de eso... (claro funciona hasta hora, pero requuiere que instales es amierda.)

En algun momento... en C++, como cualquiero otro lenguaje, hizo actualizaciones.

Vieron bonito al boost:rhreads y lo incluyeron dentro del STL...

y...!!

std.?
stl?

std::thread

asi como usamos vector, list, etc...


Es compatible con C++.. entonces jalas todo p


-------------------------------------------------------------






QUE ENTENDER???

cuando creas tu main(){

}

Como es algo de SO, esto se da en todos los Lenguajes de PRogramacion...

Pero aunque uses las threads de en java, igual usas las de C++.... o algo asi esta diciendo el Alex


Esto corre sencuencial..
en lagun mometno de lcodigo haras un..

int main(){


thread t1. <- aqui ya saltó un subproceso...
------<-- aqui sigue esencuacial
------
------
------
}






EJEMPLOS USANDO std::thread;

Digamos que tenemos 4 nucleos...
y yo suelto...

y yo tengo un proceso con 100 proceso que hacer..

entonces primero a A le doy a 100...
entonces B C D estan durmiendo. Es porque no tiene procesos..

osea 75% que se desperdicia.

Si esos 100 lo partes en 2.

50 para A
50 para B

pero C y D siguen sin hacer nada...

entonces..

33 para A
33 para B
34 para C

pero D sigue sin hacer nada...


y ya cuando haces
25 para A
25 para B
25 para C 
25 para D

ahora si tenemos el 100%, todos se levantan..


QUe pas si tengo 5 threads...

4 se meten a los 4 procesadores y el 5to no tiene donde
procesar...

Lo que hace el SO hace que B se levante y E(el 5to) contignua... y como B se esta atrasando trae a A y asi


osea el SO, intercala . Aunque en la practica solo trabajan 4.. osea un PSEUDOPARALELISMO.


Tengan en cuenta.

Mas threads no significa mas rapidez.

OSeA
saber el nro de nucleos que tienes, TE AYUDA! es basico!

hay uan funcion que te indica eso.

por eso tu algoritmo tienes que partirlo en esa cantidad de pedazos..

Asi que tu algoritmo saca ventaja de tu hardware.


*/


#include <iostream>
#include <initializer_list>
#include <thread>
#include <vector>
#include <algorithm>

using namespace std;


// ======================= ORDENAMIENTO: AUXILIARES PARA LAS PRUEBAS =======================

void llenar(int* a, int n)
{
    unsigned x = 1234;

    for ( int i = 0; i < n; i++ )
    {
        x = x * 1103515245u + 12345u;
        a[i] = (x >> 8) % 1000000;
    }
}

bool ordenado(int* a, int n)
{
    for ( int i = 1; i < n; i++ )
        if ( a[i - 1] > a[i] )
            return false;

    return true;
}



// ======================= ORDENAMIENTO 1: MERGESORT CON THREADS =======================

// mezcla a[0..m) con a[m..n), ambas mitades ya ordenadas
void Merge(int* a, int* tmp, int m, int n)
{
    int i = 0, j = m, k = 0;

    while ( i < m && j < n )
    {
        if ( a[i] <= a[j] )
            tmp[k++] = a[i++];
        else
            tmp[k++] = a[j++];
    }

    while ( i < m )
        tmp[k++] = a[i++];

    while ( j < n )
        tmp[k++] = a[j++];

    for ( k = 0; k < n; k++ )
        a[k] = tmp[k];
}

void MergeSort(int* a, int* tmp, int n)
{
    if ( n < 2 )
        return;

    int m = n / 2;

    MergeSort(a, tmp, m);
    MergeSort(a + m, tmp + m, n - m);
    Merge(a, tmp, m, n);
}

// mezcla a[0..m) con a[m..n) usando 'hilos' threads a la vez
// cada thread mezcla un tramo; los cortes se calculan con lower_bound
void MergePar(int* a, int* tmp, int m, int n, int hilos)
{
    if ( hilos <= 1 )
    {
        Merge(a, tmp, m, n);
        return;
    }

    vector<int> pi(hilos + 1), pj(hilos + 1);

    pi[0] = 0;      pj[0] = m;
    pi[hilos] = m;  pj[hilos] = n;

    for ( int k = 1; k < hilos; k++ )
    {
        pi[k] = m / hilos * k;
        pj[k] = lower_bound(a + m, a + n, a[pi[k]]) - a;
    }

    vector<thread> ths;

    for ( int k = 0; k < hilos; k++ )
        ths.push_back(thread([&, k]() {
            merge(a + pi[k], a + pi[k + 1], a + pj[k], a + pj[k + 1],
                  tmp + pi[k] + (pj[k] - m));
        }));

    for ( auto& t : ths )
        t.join();

    // copiar tmp -> a tambien en paralelo
    ths.clear();

    for ( int k = 0; k < hilos; k++ )
    {
        int ini = n / hilos * k;
        int fin = (k == hilos - 1) ? n : n / hilos * (k + 1);

        ths.push_back(thread([=]() { copy(tmp + ini, tmp + fin, a + ini); }));
    }

    for ( auto& t : ths )
        t.join();
}

// reparte el arreglo entre 'hilos' threads; cada uno ordena su pedazo con MergeSort
void MergeSortPar(int* a, int* tmp, int n, int hilos)
{
    if ( hilos <= 1 || n < 2 )
    {
        MergeSort(a, tmp, n);
        return;
    }

    int hizq = hilos / 2;
    int m = n / hilos * hizq;

    thread t(MergeSortPar, a, tmp, m, hizq);
    MergeSortPar(a + m, tmp + m, n - m, hilos - hizq);
    t.join();

    MergePar(a, tmp, m, n, hilos);
}

void prueba_mergesort()
{
    int n = 20000000;
    int nt = thread::hardware_concurrency();
    if ( nt < 1 ) nt = 1;

    int* a = new int[n];
    int* tmp = new int[n];

    llenar(a, n);

    cout << "mergesort  n: " << n << "  threads: " << nt << "\n";

    MergeSortPar(a, tmp, n, nt);

    cout << "ordenado: " << (ordenado(a, n) ? "si" : "NO") << "\n";

    delete[] a;
    delete[] tmp;
}



// ======================= ORDENAMIENTO 2: QUICKSORT CON THREADS =======================

// deja a[0..j] con los menores o iguales al pivote y a[i..n-1] con los mayores o iguales
void Particion(int* a, int n, int& i, int& j)
{
    int pivote = a[n / 2];

    i = 0;
    j = n - 1;

    while ( i <= j )
    {
        while ( a[i] < pivote )
            i++;

        while ( a[j] > pivote )
            j--;

        if ( i <= j )
        {
            int aux = a[i];
            a[i] = a[j];
            a[j] = aux;
            i++;
            j--;
        }
    }
}

void QuickSort(int* a, int n)
{
    if ( n < 2 )
        return;

    int i, j;

    Particion(a, n, i, j);

    QuickSort(a, j + 1);
    QuickSort(a + i, n - i);
}

// despues de particionar, los threads se reparten segun el tamano de cada lado
void QuickSortPar(int* a, int n, int hilos)
{
    if ( hilos <= 1 || n < 2 )
    {
        QuickSort(a, n);
        return;
    }

    int i, j;

    Particion(a, n, i, j);

    int nizq = j + 1;
    int nder = n - i;

    if ( nizq <= 0 )
    {
        QuickSortPar(a + i, nder, hilos);
        return;
    }

    if ( nder <= 0 )
    {
        QuickSortPar(a, nizq, hilos);
        return;
    }

    int hizq = (long long)hilos * nizq / (nizq + nder);

    if ( hizq < 1 )
        hizq = 1;

    if ( hizq > hilos - 1 )
        hizq = hilos - 1;

    thread t(QuickSortPar, a, nizq, hizq);
    QuickSortPar(a + i, nder, hilos - hizq);
    t.join();
}

void prueba_quicksort()
{
    int n = 20000000;
    int nt = thread::hardware_concurrency();
    if ( nt < 1 ) nt = 1;

    int* a = new int[n];

    llenar(a, n);

    cout << "quicksort  n: " << n << "  threads: " << nt << "\n";

    QuickSortPar(a, n, nt);

    cout << "ordenado: " << (ordenado(a, n) ? "si" : "NO") << "\n";

    delete[] a;
}



// ======================= ORDENAMIENTO 3: STD::SORT CON THREADS =======================

void OrdenarPedazo(int* ini, int* fin)
{
    sort(ini, fin);
}

void MezclarPedazos(int* ini, int* med, int* fin)
{
    inplace_merge(ini, med, fin);
}

// cada thread ordena un pedazo con std::sort, despues se mezclan de a pares (tambien con threads)
void OrdenarStd(int* a, int n, int hilos)
{
    if ( hilos < 1 )
        hilos = 1;

    vector<int> lim(hilos + 1);

    for ( int k = 0; k < hilos; k++ )
        lim[k] = n / hilos * k;

    lim[hilos] = n;

    vector<thread> ths(hilos);

    for ( int k = 0; k < hilos; k++ )
        ths[k] = thread(OrdenarPedazo, a + lim[k], a + lim[k + 1]);

    for ( int k = 0; k < hilos; k++ )
        ths[k].join();

    while ( lim.size() > 2 )
    {
        int pedazos = lim.size() - 1;
        vector<int> nuevo;
        vector<thread> mezclas;
        int r = 0;

        nuevo.push_back(0);

        for ( ; r + 1 < pedazos; r += 2 )
        {
            mezclas.push_back(thread(MezclarPedazos, a + lim[r], a + lim[r + 1], a + lim[r + 2]));
            nuevo.push_back(lim[r + 2]);
        }

        if ( r < pedazos )
            nuevo.push_back(lim[r + 1]);

        for ( int k = 0; k < (int)mezclas.size(); k++ )
            mezclas[k].join();

        lim = nuevo;
    }
}

void prueba_std_sort()
{
    int n = 20000000;
    int nt = thread::hardware_concurrency();
    if ( nt < 1 ) nt = 1;

    int* a = new int[n];

    llenar(a, n);

    cout << "std::sort  n: " << n << "  threads: " << nt << "\n";

    OrdenarStd(a, n, nt);

    cout << "ordenado: " << (ordenado(a, n) ? "si" : "NO") << "\n";

    delete[] a;
}



// ======================= SUMA DEL ARBOL CON THREADS =======================

struct Node
{
    int value;
    Node* nodes[2];
    Node(int v) : value(v) { nodes[0] = nodes[1] = 0; }
};

class CBinTree
{
public:
    CBinTree();
    bool find(int x, Node**& p);
    bool ins(int x);
    void ins(std::initializer_list<int> values);
    void inorder(Node* n);
    void print();
    int parallel_sum(int nucleos = 5, int* usados = 0);
    Node* root;
};

CBinTree::CBinTree()
{   root = 0; }

bool CBinTree::find(int x, Node**& p)
{
    for ( p = &root; *p && (*p)->value != x;
        p = &( (*p)->nodes[ x > (*p)->value ] ) );
    return *p && (*p)->value == x;
}

bool CBinTree::ins(int x)
{
    Node** p;
    if ( find(x,p) ) return 0;
    *p = new Node(x);
    return 1;
}

void CBinTree::ins(std::initializer_list<int> values)
{
    for (int x : values) ins(x);
}

void CBinTree::inorder(Node* n)
{
    if (!n) return;
    inorder(n->nodes[0]);
    std::cout << n->value << " ";
    inorder(n->nodes[1]);
}

void CBinTree::print()
{
    std::cout << "inorder: ";
    inorder(root);
    std::cout << "\n";
}

int suma_sub(Node* n)
{
    if ( !n ) return 0;
    return n->value + suma_sub(n->nodes[0]) + suma_sub(n->nodes[1]);
}

// el thread 'ini' toma las tareas ini, ini+paso, ini+2*paso... y deja su resultado en *s
void F_suma(vector<Node*>* tareas, int ini, int paso, int* s)
{
    int total = 0;

    for ( int i = ini; i < (int)tareas->size(); i += paso )
        total += suma_sub((*tareas)[i]);

    *s = total;
}

int CBinTree::parallel_sum(int nucleos, int* usados)
{
    if ( !root ) return 0;
    if ( nucleos < 1 ) nucleos = 1;

    // se baja nivel por nivel hasta tener al menos 2 subarboles por nucleo;
    // los nodos de arriba que se van "abriendo" los suma el main
    vector<Node*> tareas;
    tareas.push_back(root);
    int base = 0;

    while ( (int)tareas.size() < 2 * nucleos )
    {
        vector<Node*> sig;
        bool abrio = false;

        for ( Node* n : tareas )
        {
            if ( n->nodes[0] || n->nodes[1] )
            {
                base += n->value;
                abrio = true;
                if ( n->nodes[0] ) sig.push_back(n->nodes[0]);
                if ( n->nodes[1] ) sig.push_back(n->nodes[1]);
            }
            else
                sig.push_back(n);
        }

        tareas = sig;

        if ( !abrio ) break;
    }

    int nt = nucleos;

    if ( nt > (int)tareas.size() )
        nt = tareas.size();

    // threads apropiados: el tiempo lo marca el thread con mas tareas (rondas);
    // se usa el minimo de threads que da esas mismas rondas
    int rondas = (tareas.size() + nt - 1) / nt;
    nt = (tareas.size() + rondas - 1) / rondas;

    if ( usados ) *usados = nt;

    vector<thread> ths(nt);
    vector<int> xsum(nt, 0);

    for ( int i = 0; i < nt; i++ )
        ths[i] = thread(F_suma, &tareas, i, nt, &xsum[i]);

    for ( int i = 0; i < nt; i++ )
        ths[i].join();

    int total = base;

    for ( int i = 0; i < nt; i++ )
        total += xsum[i];

    return total;
}

int main()
{
    cout << "===== ordenamiento con threads =====\n";
    prueba_mergesort();
    prueba_quicksort();
    prueba_std_sort();

    cout << "\n===== suma del arbol con threads =====\n";

    CBinTree t;
    t.ins({32,
           16,48,
           8,24,40,56,
           4,12,20,28,36,44,52,60,
           2,6,10,14,18,22,26,30,34,38,42,46,50,54,58,62,
           1,3,5,7,9,11,13,15,17,19,21,23,25,27,29,31,
           33,35,37,39,41,43,45,47,49,51,53,55,57,59,61,63});
    t.print();

    std::cout << "parallel_sum (5 nucleos): " << t.parallel_sum() << "\n";

    for ( int nucleos = 4; nucleos <= 12; nucleos++ )
    {
        int usados = 0;
        int r = t.parallel_sum(nucleos, &usados);
        std::cout << nucleos << " nucleos -> " << usados << " threads: " << r << "\n";
    }

    CBinTree vacio;
    std::cout << "arbol vacio: " << vacio.parallel_sum(5) << "\n";
}


