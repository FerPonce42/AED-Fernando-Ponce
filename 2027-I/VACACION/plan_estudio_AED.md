# Plan de estudio AED (dic–mar)

Documento portátil: pégalo en cualquier chat nuevo y di «estoy en la ficha N, parte X».

## 0. Reglas para la IA (pegar al inicio de cada chat)

- Responde en español informal. Contexto: práctica de Algoritmos y Estructuras de Datos en C++.
- Una cosa a la vez. Explicación mínima, ejemplos simples con números.
- Tema nuevo con sintaxis nueva: primero una referencia completa (tipos, sintaxis, variantes), después el ejercicio.
- Modo práctica: solo confirma si lo que escribí cumple o no, y dónde falla. Nunca la solución completa.
- Escalera de ayuda: 1) una pregunta, 2) una pista del concepto, 3) un ejemplo con números. Nunca el código.
- Modo depuración: no insinúes que hay un error ni uses la palabra bug hasta que yo lo encuentre. Si pregunto cómo detectarlo, solo el método general (casos borde, seguimiento en papel).
- Antes de seguir, yo repito la idea con mis palabras.
- No reordenes mis listas ni cambies mi estilo. Prefiero if/else al operador ternario. Funciones dentro de la clase.

## 1. Ciclo de estudio por ficha

1. Hacer el ANTES DE EMPEZAR de la ficha, en papel y sin compilar.
2. Dibujar en papel cómo queda la estructura, paso a paso.
3. Implementar la BASE sin compilar y sin mirar.
4. Compilar y pasar el código a la IA: solo dice si está bien o dónde falla.
5. Practicar IMPLEMENTA CON ESTO: pedir variantes nuevas y repetir 2 a 4.
6. Hacer el BOSS (enunciados reales de exámenes) sin ayuda.
7. Check final: ¿me sale en frío, en papel, sin compilar? Si no, la ficha sigue abierta.

## 2. Calendario (lunes a viernes; sábado y domingo no se estudia)

| Semana | Fechas | Fichas |
|---|---|---|
| 1 | 14–18 dic | 1 Vector |
| 2 | 21–25 dic | 2 ForwardList |
| 3 | 28 dic–1 ene | 3 List |
| 4 | 4–8 ene | 4 Deque (3 versiones) |
| 5 | 11–15 ene | 5 Stack y Queue, 6 SortedList |
| 6 | 18–22 ene | 7 BST |
| 7 | 25–29 ene | 8 Recorridos y profundidad |
| 8 | 1–5 feb | 9 AVL y set, 10 Heaps |
| 9 | 8–12 feb | 11 Sparse Matrix |
| 10 | 15–19 feb | 12 Threads |
| 11 | 22–26 feb | 13 Hash |
| 12 | 1–5 mar | 14 Grafos |

Orden = el del profe (26-1 y 26-2). Viernes: repaso en frío de lo ya visto y el BOSS de la semana. Desde la semana 8, un simulacro mezclado cada viernes (tres enunciados de fichas distintas, en papel, sin mirar). Feriados 25-dic y 1-ene: se recuperan otro día.

Cada ficha tiene 4 partes: ANTES DE EMPEZAR (un concepto chico, en papel), BASE (lo que el profe pide siempre), IMPLEMENTA CON ESTO (practicar otras estructuras usando la que se acaba de ver) y BOSS (preguntas reales de exámenes, que solo usan lo visto hasta esa ficha).

## 3. Fichas

-----------------------

### Ficha 1 · Vector (CVector / XVector)  ✅ CERRADA

```
  size=3  cap=4
 [ 10 | 20 | 30 | __ ]   se llena -> new[2*cap], copiar, delete[]
```

COSTOS (ya razonados)

```
 vector normal:   push_back O(1)+E · push_front O(n) · pop_back O(1)+C · pop_front O(n) · [] O(1)
 vector circular: push_back O(1)+E · push_front O(1)+E · pop_back O(1)+C · pop_front O(1)+C · [] O(1)
 E = expand   C = collapse
```

ANTES DE EMPEZAR (papel, 10 a 15 min, sin compilar)

- [x] Dibuja [10|20|30|__] con size=3 y cap=4
- [x] Simula un push_back cuando size == cap: ¿dónde queda `data` antes y después?
- [x] ¿Qué pasa con un puntero que apuntaba al arreglo viejo?

BASE

- [x] push_back, pop_back, push_front, pop_front
- [x] operator[], back, front
- [x] Expand (duplicar) y collapse (reducir)
- [x] Constructor, destructor, new/delete[]

IMPLEMENTA CON UN ARREGLO

- [x] Vector circular (inicio + tamaño + módulo): push_front y pop_front en O(1)
- [x] Pila: push, pop, top en O(1)
- [x] Cola circular: push y pop en O(1)

LAS 2 FORMAS DE SEÑALAR UNA POSICIÓN (iteradores descartados)

- [x] Con índices: guardas números (inicio, tamaño); no se invalidan en el expand
- [x] Con punteros: guardas direcciones; tras el expand hay que reasignarlos al arreglo nuevo
- [x] Comparar las dos: VECTOR se reasigna en ambas; con punteros también hay que recalcular inicio/final, con índices no

BOSS

- [x] 26-I preg_xqueue: cola FIFO en O(1), sin std (hecho en frío, 8 min, pasó los 5 tests)
- [x] Pila en tiempo constante

-----------------------

### Ficha 2 · ForwardList (CForwardList) ✅ CERRADA

```
 head                  tail
  [10|*]->[20|*]->[30|NULL]
```

COSTOS (con tail)

```
 push_back O(1) · push_front O(1) · pop_back O(n) · pop_front O(1) · [] O(n)
 sin tail: push_back pasa a O(n)
```

ANTES DE EMPEZAR (papel, 10 a 15 min, sin compilar): Node** en una lista de 3 nodos

- [x] Dibuja head -> [10] -> [20] -> [30]
- [x] Simula en papel `Node** p = &head;` ¿A qué apunta p? ¿Y *p?
- [x] ¿Qué hace `p = &(*p)->next;`?
- [x] Con eso, explica cómo insertarías el 15 entre el 10 y el 20

BASE

- [x] push_front, push_back, pop_front, pop_back
- [x] operator[], back, front
- [x] Casos borde: vacía y un solo nodo

IMPLEMENTA CON UNA LISTA SIMPLE

- [x] Pila: push, pop, top en O(1)
- [x] Cola: push y pop en O(n) (versión FList)
- [x] reverse
- [x] Merge de dos listas ordenadas
- [x] Encontrar el medio (dos punteros)

BOSS

- [x] 26-I sort_list: ordenar la lista con el método que quieras
- [x] 25-II swapNodes(x, y) moviendo punteros, no datos
- [x] 23-II proc1 y proc2 (function objects y polimorfismo)
- [x] 24-I lista circular simple ordenada: ADD y DEL

-----------------------

### Ficha 3 · Lista doble (CList) ✅ CERRADA

```
 NULL <-[prev|10|next] <-> [prev|20|next] <-> [prev|30|next]-> NULL
          ^ head                                 ^ tail
```

COSTOS

```
 push_back O(1) · push_front O(1) · pop_back O(1) · pop_front O(1) · [] O(n)
```

ANTES DE EMPEZAR (papel, 10 a 15 min, sin compilar): enlazar prev y next

- [x] Dibuja [10] <-> [30] y quieres insertar el 20 en medio
- [x] ¿Cuántos punteros cambian y en qué orden?
- [x] ¿Qué se pierde si cambias uno antes de tiempo?

BASE

- [x] push_front, push_back, pop_front, pop_back
- [x] operator[], back, front
- [x] Casos borde: vacía y un solo nodo

IMPLEMENTA CON UNA LISTA DOBLE

- [x] Pila y cola
- [x] Lista circular
- [x] Con nodo centinela

BOSS

- [x] 24-I lista circular ordenada: ADD y DEL (versión doble)
- [x] 24-II split_list(pivot): menores a un lado, mayores al otro (pivot en head o tail)

-----------------------

### Ficha 4 · Deque (CDeque / XDeque)

```
 mapa:   [ * ][ * ][ * ]
          |    |    |
         chunk chunk chunk   (bloques contiguos de tamaño fijo)

 d[10] con chunks de 4 -> chunk 10/4 = 2, posición 10%4 = 2
```

COSTOS

```
 push_back O(1)+E · push_front O(1)+E · pop_back O(1)+C · pop_front O(1)+C · [] O(1)
 E = expand del mapa (solo punteros)   C = collapse, si tu versión lo implementa
```

ANTES DE EMPEZAR (papel, 10 a 15 min, sin compilar)

- [ ] Dibuja un mapa de 3 chunks de 4 elementos
- [ ] Con el primer elemento en la posición global 6: ¿en qué chunk y posición cae d[3]?
- [ ] ¿Qué pasa cuando el chunk de adelante se llena y haces push_front?

BASE

- [ ] push_front, push_back, pop_front, pop_back
- [ ] operator[], back, front
- [ ] Mapa de punteros a chunks; el mapa se duplica al llenarse

LAS 3 VERSIONES DEL PROFE (hacer cada una)

- [ ] Basada en índices
- [ ] Basada en punteros y aritmética de punteros
- [ ] Basada en iteradores (puntero al mapa y puntero al chunk)

IMPLEMENTA CON UN DEQUE

- [ ] Pila y cola sobre tu deque (adaptador)
- [ ] Deque sobre un vector circular (compáralo con tus 3 versiones)
- [ ] Constructor con size_map y size_vec; destructor
- [ ] expand_mapa (y collapse si lo haces)

BOSS

- [ ] 24-I XVector (idea simplificada de deque)
- [ ] 26-I preg_deque (plantilla del profe: completar la función que falta)

-----------------------

### Ficha 5 · Stack y Queue (CStack / CQueue)

```
 stack: push/pop/top      queue: push/pop/front/back
      | 30 | <- top          front-> [10|20|30] <-back
      | 20 |
      | 10 |             patrón adaptador: guarda un contenedor
```

COSTOS: todo O(1) sobre deque o list. Queue sobre vector: pop O(n).

ANTES DE EMPEZAR (papel, 10 a 15 min, sin compilar): adaptador con template

- [ ] Escribe a mano una clase con `template<class T, class C>` que guarde un contenedor C
- [ ] ¿Qué operaciones del contenedor necesitas para push, pop y top?
- [ ] Dibuja por qué una queue sobre vector hace pop en O(n)

BASE

- [ ] Stack: push, pop, top
- [ ] Queue: push, pop, front, back
- [ ] Patrón adaptador con contenedor intercambiable (vector, list o deque)

IMPLEMENTA CON ESTO

- [ ] Stack con dos queues
- [ ] Queue con dos stacks
- [ ] Stack con mínimo en O(1)
- [ ] Template con contenedor por defecto (template<class T, class C = deque<T>>)

BOSS

- [ ] 24-II CSortedQueue: una cola ordenada usando una sola std::queue
- [ ] 25-II MyStack y MyQueue sobre deque, y isPalindrome con ambas

-----------------------

### Ficha 6 · SortedList (XSortedList)

```
 head
  [10]->[20]->[30]->NULL    ordenada, sin repetidos
  Node** p = &head;         puntero doble para buscar
```

ANTES DE EMPEZAR (papel, 10 a 15 min, sin compilar)

- [ ] Dibuja la lista 10 -> 20 -> 40 y quieres insertar el 30
- [ ] Simula con `Node** p = &head` cómo llegas al lugar donde va el 30
- [ ] ¿Qué condición detiene el recorrido?

BASE

- [ ] find, insert, remove
- [ ] Con puntero doble en la búsqueda
- [ ] Sin repetidos

IMPLEMENTA CON ESTO

- [ ] Con repetidos
- [ ] Sin puntero doble (con prev)
- [ ] Merge de dos SortedList
- [ ] Eliminar todos los iguales a x
- [ ] Versión doble y circular

BOSS

- [ ] 24-I lista circular ordenada: ADD y DEL
- [ ] Esta ficha es la base del find del BST (ficha 7)

-----------------------

### Ficha 7 · Árbol binario de búsqueda (XBST)

```
        50
       /  \
     30    70
    / \   /  \
  20  40 60  80
```

COSTOS: find, insert y remove son O(h): O(log n) si el árbol está balanceado, O(n) en el peor caso.

ANTES DE EMPEZAR (papel, 10 a 15 min, sin compilar): los 3 casos del remove

- [ ] Dibuja el árbol 50, 30, 70, 20, 40
- [ ] Dibuja cómo queda tras remove(20), tras remove(30) y tras remove(50)
- [ ] ¿Qué diferencia a los 3 casos?

BASE

- [ ] find, insert, remove (hoja, un hijo, dos hijos) con puntero doble
- [ ] Sin repetidos

IMPLEMENTA CON ESTO

- [ ] Remove con sucesor y con predecesor
- [ ] min, max, contar nodos, contar hojas
- [ ] Practicar con plantilla: te dan el árbol con find e insert hechos y tú completas una función extra

BOSS

- [ ] 23-II sobrino_de
- [ ] 24-I VecInsert: insertar un vector dejando el árbol lo más balanceado posible
- [ ] 24-II kneighbors(x, k)
- [ ] 24-II EsSimetrico
- [ ] 25-II printRange(min, max) podando ramas
- [ ] 26-I perímetro del árbol

-----------------------

### Ficha 8 · Recorridos y profundidad

```
 preorder con stack: push(raiz); mientras haya pila: pop, visitar, push(der), push(izq)
 por niveles con queue:  [50] -> [30 70] -> [20 40 60 80]
```

ANTES DE EMPEZAR (papel, 10 a 15 min, sin compilar): simular la pila

- [ ] Dibuja un árbol de 5 nodos
- [ ] Simula preorder con std::stack: escribe el contenido de la pila en cada paso
- [ ] Repite con inorder y compara qué cambia

RECURSIVOS

- [ ] inorder, preorder, postorder, reverse (inorder al revés)

CON std::stack (SIN RECURSIÓN)

- [ ] inorder, preorder, postorder, reverse
- [ ] Postorden con una pila y con dos pilas

POR NIVELES (std::queue)

- [ ] Recorrido por niveles
- [ ] Un nivel por línea
- [ ] Último nodo de cada nivel

PROFUNDIDAD MÁXIMA

- [ ] Recursiva
- [ ] Adaptando inorder
- [ ] Contando niveles con queue

IMPLEMENTA CON ESTO

- [ ] Imprimir solo hojas y solo nodos con hijos
- [ ] Imprimir con indentación según el nivel
- [ ] Guardar el recorrido en un vector

BOSS

- [ ] 25-I StackInOrder
- [ ] Preorder sin recursión (tu parcial 26-I)
- [ ] Postorden con stack (26-II)
- [ ] 23-II sobrino_de (usa niveles)
- [ ] Los semestres pasados: imprimir nodos con hijos, vecinos y k vecinos

-----------------------

### Ficha 9 · AVL y std::set

```
  30 (h=3)           desbalanceado si |hIzq - hDer| > 1
  /      \            rotaciones: LL, RR, LR, RL
 20       40
```

ANTES DE EMPEZAR (papel, 10 a 15 min, sin compilar): rotar a mano

- [ ] Inserta 10, 20, 30 y dibuja el desbalance
- [ ] Rota a mano y dibuja cómo queda
- [ ] Repite con 30, 10, 20 (caso doble)

BASE

- [ ] Altura guardada en cada nodo y factor de balance
- [ ] Rotaciones LL, RR, LR, RL
- [ ] insert balanceado
- [ ] remove balanceado
- [ ] std::set: insert, find, erase, lower_bound, upper_bound

IMPLEMENTA CON ESTO

- [ ] Recalcular alturas solo en el camino de inserción
- [ ] Verificar si un árbol dado es AVL
- [ ] set con comparador como struct con operator() y como función suelta

BOSS

- [ ] 23-II podar hasta dejar balance 0
- [ ] 25-II avl_check: calculateHeights, calculateBalances, checkPathBalances

-----------------------

### Ficha 10 · Heaps (CHeap<T,Ord>)

```
 vector: [90|70|80|30|40|60|50]      hijos de i: 2i+1, 2i+2
          0  1  2  3  4  5  6        padre de i: (i-1)/2
```

COSTOS: push y pop O(log n), top O(1).

ANTES DE EMPEZAR (papel, 10 a 15 min, sin compilar): fórmulas con números reales

- [ ] Con el vector [90|70|80|30|40|60|50]: ¿cuáles son los hijos del índice 1?
- [ ] ¿Cuál es el padre del índice 5?
- [ ] Inserta el 95 y simula paso a paso cómo sube

BASE

- [ ] MaxHeap y MinHeap con Ord como function-object
- [ ] push (subir), pop (bajar), top
- [ ] Con vector
- [ ] Con nodos y punteros
- [ ] std::priority_queue

IMPLEMENTA CON ESTO

- [ ] Heap ternario: hijos 3i+1, 3i+2, 3i+3; padre (i-1)/3
- [ ] Heap de k hijos genérico
- [ ] Heap sobre deque
- [ ] Construir el heap de un arreglo (heapify) y heapsort
- [ ] Orden con struct, función suelta y lambda

BOSS

- [ ] 23-II CMaxHeap como adaptador de un árbol binario, push en O(lg n)
- [ ] 24-I MaxHeap ternario
- [ ] 25-I XMayores: los x mayores sin ordenar ni recorrer todo

-----------------------

### Ficha 11 · Sparse Matrix (CSparseMatrix<T>)

```
     c0  c1  c2        lista de nodos (fila, col, valor)
 f0  .   5   .         [0,1,5] -> [2,0,9] -> [2,2,7]
 f1  .   .   .
 f2  9   .   7
```

ANTES DE EMPEZAR (papel, 10 a 15 min, sin compilar)

- [ ] Dibuja una matriz de 3x3 con 3 valores distintos de cero
- [ ] Escribe la lista de nodos (fila, columna, valor)
- [ ] ¿Cómo buscas get(2, 2)? ¿Y qué devuelves en una posición vacía?

BASE

- [ ] set, get, operator()
- [ ] Contenedor: std::list, vector, deque, set
- [ ] findx, findy, insert, remove

LAS VERSIONES DEL PROFE

- [ ] Lista enlazada única
- [ ] Un solo acceso (horizontal)
- [ ] Accesos horizontal y vertical (arrays de punteros a nodos)

IMPLEMENTA CON ESTO

- [ ] Con set y comparador (fila, luego columna)
- [ ] Con tabla hash: vector de list
- [ ] operator() con objeto proxy

BOSS

- [ ] 24-I set y print con lista enlazada de nodos
- [ ] 24-II constructor, set y get con tabla hash (std::vector + std::list)

-----------------------

### Ficha 12 · Threads

```
  hilo 0 ---\
  hilo 1 ----+--> join --> resultado final
  hilo 2 ---/        mutex protege lo compartido
```

ANTES DE EMPEZAR (papel, 10 a 15 min, sin compilar): lambda y join con 2 hilos

- [ ] Escribe un programa con 2 threads donde cada uno imprima su número (lambda con parámetro)
- [ ] ¿Qué pasa si no haces join?
- [ ] Reparte un arreglo de 8 elementos entre 2 hilos: ¿qué rango le toca a cada uno?

BASE

- [ ] std::thread, join
- [ ] std::mutex, lock_guard
- [ ] hardware_concurrency
- [ ] Repartir el trabajo entre n threads

IMPLEMENTA CON ESTO

- [ ] Ordenar con quicksort, mergesort o std::sort con todos los procesadores al 100%
- [ ] Suma de un árbol con 3 hasta 12 núcleos
- [ ] Suma homogénea: todos los threads demoran parecido
- [ ] Contar primos en [1, N] con carga desigual

BOSS

- [ ] 24-I suma por terminación con 20 threads
- [ ] 24-II suma homogénea con 4 threads
- [ ] 25-I patrones en una matriz con 4 a 8 threads
- [ ] 25-II suma del árbol con 5 núcleos
- [ ] 26-II primos con threads

-----------------------

### Ficha 13 · Hash (CHashTable<T,S,F,Z>)

```
  índice   cubeta
    0      -> [ana] -> [luis]
    1      -> (vacío)
    2      -> [pedro]          F(clave) % Z = índice
```

COSTOS: O(1) en promedio si la dispersión es buena.

ANTES DE EMPEZAR (papel, 10 a 15 min, sin compilar): function-object

- [ ] Escribe un struct con `operator()` que reciba un string y devuelva un size_t
- [ ] Úsalo como parámetro de template: ¿cómo calculas `F()(clave) % Z`?
- [ ] Con Z = 7 y 4 claves, dibuja las cubetas y marca las colisiones

BASE

- [ ] CHashTable<T,S,F,Z>: T dato, S estructura de colisiones, F función de dispersión, Z tamaño
- [ ] insert, find, remove
- [ ] Colisiones por encadenamiento

IMPLEMENTA CON ESTO

- [ ] S como list, vector o set
- [ ] Las 3 versiones de manejo de colisiones de tu tarea
- [ ] Probar con Z = 67, 71, 79, 97, 101
- [ ] Contar colisiones por posición y medir qué tan homogénea es la distribución
- [ ] Buscar la mejor función de dispersión para una lista de nombres

BOSS

- [ ] 24-II sparse matrix con tabla hash

-----------------------

### Ficha 14 · Grafos (CGraph<N,E>)

```
  a --5--> b --2--> d        listas de adyacencia:
  |        ^                 a: [b,5] [c,1]
  1        |3                b: [d,2]
  v        |                 c: [b,3]
  c -------+
```

ANTES DE EMPEZAR (papel, 10 a 15 min, sin compilar)

- [ ] Dibuja un grafo de 4 nodos con aristas con peso y escribe sus listas de adyacencia
- [ ] ¿Cómo guardas el peso de una arista?
- [ ] Simula Dijkstra a mano con una tabla de distancias

BASE

- [ ] CGraph<N,E> con listas de adyacencia
- [ ] Insertar y eliminar nodos y aristas
- [ ] findPath, precalcAllPaths, findPathFromPreCalc
- [ ] Dijkstra con N = char
- [ ] Dijkstra con coordenadas (x, y) y heurística euclidiana
- [ ] A*

IMPLEMENTA CON ESTO

- [ ] BFS y DFS
- [ ] Reconstruir el camino completo
- [ ] Precalcular todos los caminos y responder en tiempo constante

BOSS

- [ ] 23-II Search sobre una matriz de caracteres con min-heap
- [ ] 26-I graph_paths
