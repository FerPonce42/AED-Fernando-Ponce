// FICHA 2 FORWARD LIST ! 

/*

// BASE

// push_front, push_back, pop_front, pop_back
// operator[], back, front
// Casos borde : vacía y un solo nodo


#include <iostream>
using namespace std;

struct Node {
	int data;
	Node* next;
	Node(int d) {
		data = d;
		next = nullptr;
	}
};

class FLIST {
private:
	Node* head;

public:

	FLIST() {

		head = nullptr;

	}

	~FLIST() {
		Node* r = head;
		Node* tmp;

		while (r != nullptr) {
			tmp = r;
			r = r->next;
			delete tmp;
		}
	}

	void push_front(int data) {

		Node* nodo = new Node(data);

		nodo->next = head;

		head = nodo;

	}

	void push_back(int data) {

		Node* nodo = new Node(data);

		Node** p = &head;

		while (*p != nullptr) {
			p = &((*p)->next);
		}

		*p = nodo;

	}

	void pop_front() {

		if (head != nullptr) {

			Node* tmp = head;

			head = head->next;

			delete tmp;
		}
		else {
			return;
		}
	}

	void pop_back() {

		if (head != nullptr) {
			Node* tmp = nullptr;

			Node** p = &head;

			while (*p != nullptr) {
				tmp = *p;
				if ((*p)->next != nullptr) {
					p = &((*p)->next);
				}
				else {
					break;
				}
			}

			*p = nullptr;

			delete tmp;
		}
		else {
			return;
		}
		
	}

	int& operator[](int i) {

		static int fuera_rango = -1;
		Node* p = head;
		int c = 0;
		if (i >= 0) {

			while (p != nullptr && c < i) {
				p = p->next;
				c++;
			}

			if (p != nullptr && c == i) {
				return p->data;
			}
			else {
				return fuera_rango;
			}
		}
		else {
			return fuera_rango;
		}
	}

	int& front() {
		static int no_dato = -1;
		if (head != nullptr) {
			return head->data;
		}
		else {
			return no_dato;
		}
	}

	int& back() {
		static int no_dato = -1;
		if (head != nullptr) {
			
			Node** p = &head;
			Node* tmp = nullptr;

			while (*p != nullptr) {
				tmp = *p;
				if ((*p)->next != nullptr) {
					p = &((*p)->next);
				}
				else {
					break;
				}
			}

			return tmp->data;
		}
		else {
			return no_dato;
		}
	}

	void print() {
		Node* p = head;
		cout << "HEAD -> ";
		while (p != nullptr) {
			cout << p->data << " -> ";
			p = p->next;
		}
		cout << "NULL" << endl;
		cout << "--------------------------------------------------------" << endl;
	}
};


void datos(FLIST& fl) {
	cout << "front: " << fl.front() << endl;
	cout << "back: " << fl.back() << endl;
	cout << "[0]: " << fl[0] << endl;
	cout << "[1]: " << fl[1] << endl;
	cout << "[5]: " << fl[5] << endl;
	cout << "[-1]: " << fl[-1] << endl;
}

int main() {
	FLIST fl;

	cout << "1) VACIA" << endl;
	fl.print();
	datos(fl);
	fl.pop_front();
	fl.pop_back();
	fl.print();

	cout << "2) UN SOLO NODO" << endl;
	fl.push_back(7);
	fl.print();
	datos(fl);
	fl.pop_back();
	fl.print();
	fl.push_front(5);
	fl.print();
	fl.pop_front();
	fl.print();
	fl.push_back(9);
	fl.pop_back();
	fl.print();

	cout << "3) VARIOS NODOS" << endl;
	fl.push_back(1);
	fl.push_back(2);
	fl.push_back(3);
	fl.push_front(0);
	fl.print();
	datos(fl);

	fl.pop_front();
	fl.print();
	fl.pop_back();
	fl.print();

	cout << "4) MODIFICAR POR REFERENCIA" << endl;
	fl.front() = 100;
	fl[1] = 200;
	fl.print();
	fl.back() = 300;
	fl.print();

	cout << "5) VACIAR Y PASARSE" << endl;
	fl.pop_back();
	fl.pop_back();
	fl.pop_back();
	fl.print();
	datos(fl);

	return 0;
}

*/



/*------------------------------------------------------------------------------------------------------------------------------------------------------------*/






/*

// Pila: push, pop, top en O(1)

#include <iostream>
using namespace std;

struct Node {
	int data;
	Node* next;
	Node(int d) {
		data = d;
		next = nullptr;
	}
};

class StackFL {
private:
	Node* head;
public:
	StackFL() {
		head = nullptr;
	}
	~StackFL() {
		Node* tmp = nullptr;
		Node* p = head;
		while (p != nullptr) {
			tmp = p;
			p = p->next;
			delete tmp;
		}
	}

	void push(int data) {
		Node* nodo = new Node(data);
		nodo->next = head;
		head = nodo;
	}

	void pop() {
		if (head != nullptr) {
			Node* tmp = head;
			head = head->next;
			delete tmp;
		}
		else {
			return;
		}
	}

	int& top() {
		static int no_datos = -1;
		if (head != nullptr) {
			return head->data;
		}
		else {
			return no_datos;
		}
	}

	void print() {
		Node* p = head;

		while (p != nullptr) {
			cout << p->data << "  ";
			p = p->next;
		}
		cout << endl;
		cout <<"---------------------------------" << endl;
	}
};


int main() {
	StackFL s;

	cout << "1) VACIA" << endl;
	s.print();
	cout << "top: " << s.top() << endl;
	s.pop();
	s.print();

	cout << "2) UN SOLO NODO" << endl;
	s.push(7);
	s.print();
	cout << "top: " << s.top() << endl;
	s.pop();
	s.print();
	cout << "top: " << s.top() << endl;

	cout << "3) VARIOS NODOS" << endl;
	s.push(1);
	s.push(2);
	s.push(3);
	s.print();
	cout << "top: " << s.top() << endl;
	s.pop();
	s.print();
	cout << "top: " << s.top() << endl;

	cout << "4) MODIFICAR POR REFERENCIA" << endl;
	s.top() = 100;
	s.print();

	cout << "5) VACIAR Y PASARSE" << endl;
	s.pop();
	s.pop();
	s.pop();
	s.print();
	cout << "top: " << s.top() << endl;

	return 0;
}

*/








/*------------------------------------------------------------------------------------------------------------------------------------------------------------*/






/*

// Cola: push y pop con FList (versión O(n))

#include <iostream>
using namespace std;

struct Node {
	int data;
	Node* next;
	Node(int d) {
		data = d;
		next = nullptr;
	}
};

class QueueFL {
private:
	Node* head;
public:
	QueueFL() {
		head = nullptr;
	}

	~QueueFL() {
		Node* tmp = nullptr;
		Node* p = head;

		while (p != nullptr) {
			tmp = p;
			p = p->next;
			delete tmp;
		}
	}

	void pop() {

		if (head != nullptr) {
			Node* tmp = nullptr;
			Node** p = &head;
			while (*p != nullptr) {
				tmp = *p;
				if ((*p)->next != nullptr) {
					p = &((*p)->next);
				}
				else {
					break;
				}
			}
			*p = nullptr;
			delete tmp;
		}
		else {
			return;
		}
	}

	void push(int data) {
		Node* nodo = new Node(data);
		nodo->next = head;
		head = nodo;
	}

	int& back() {
		static int no_datos = -1;
		if (head != nullptr) {
			return head->data;
		}
		else {
			return no_datos;
		}
	}

	int& front() {
		static int no_datos = -1;
		if (head != nullptr) {
			Node* p = head;
			while (p && p->next != nullptr) {
				p = p->next;
			}
			return p->data;
		}
		else {
			return no_datos;
		}
	}


	void print() {
		Node* p = head;
		cout << "[ ";
		while (p != nullptr) {
			cout << p->data << " ";
			p = p->next;
		}
		cout << "]" << endl;
	}
};


void paso(QueueFL& q, string accion) {
	cout << accion << endl;
	cout << "   lista: ";
	q.print();
	cout << "   front: " << q.front() << "  back: " << q.back() << endl;
}

int main() {
	QueueFL q;

	cout << "=== 1) VACIA ===" << endl;
	paso(q, "estado inicial");
	q.pop();
	paso(q, "pop sobre vacia");

	cout << "=== 2) UN SOLO NODO ===" << endl;
	q.push(7);
	paso(q, "push(7)");
	q.pop();
	paso(q, "pop");

	cout << "=== 3) ORDEN FIFO ===" << endl;
	q.push(1);
	paso(q, "push(1)");
	q.push(2);
	paso(q, "push(2)");
	q.push(3);
	paso(q, "push(3)");
	q.pop();
	paso(q, "pop");
	q.pop();
	paso(q, "pop");

	cout << "=== 4) REFERENCIA ===" << endl;
	q.push(4);
	paso(q, "push(4)");
	q.front() = 100;
	paso(q, "front() = 100");
	q.back() = 200;
	paso(q, "back() = 200");

	cout << "=== 5) VACIAR Y PASARSE ===" << endl;
	q.pop();
	paso(q, "pop");
	q.pop();
	paso(q, "pop");
	q.pop();
	paso(q, "pop sobre vacia");

	return 0;
}

*/







/*------------------------------------------------------------------------------------------------------------------------------------------------------------*/



// REVERSE FLIST

// - No crear nodos nuevos.
// - No mover los datos, solo cambiar los next.
// - No usar arreglo ni pila auxiliar.
// - head termina apuntando al que era el último.
// - Debe funcionar con la lista vacía y con un solo nodo.



/*

#include <iostream>
using namespace std;

struct Node {
	int data; 
	Node* next;
	Node(int d) {
		data = d;
		next = nullptr;
	}
};

class FList {
private:
	Node* head;
public:
	FList() {
		head = nullptr;
	}
	~FList() {
		Node* tmp = nullptr;
		Node* p = head;

		while (p != nullptr) {
			tmp = p;
			p = p->next;
			delete tmp;
		}
	}

	void push(int data) {
		Node* nodo = new Node(data);
		nodo->next = head;
		head = nodo;
	}

	void print() {
		Node* p = head;
		cout << "HEAD -> ";
		while (p != nullptr) {
			cout << p->data << " -> ";
			p = p->next;
		}
		cout << "NULL" << endl;
	}


	void reverse() {

		Node* ant = nullptr;
		Node* act = head;
		Node* sig = nullptr;

		while (act != nullptr) {
			sig = act->next;
			act->next = ant;
			ant = act;
			act = sig;
		}

		head = ant;

	}

};



int main() {

	FList f;
	cout << "FLIST NORMAL: " << endl;
	f.push(50);
	f.push(40);
	f.push(30);
	f.push(20);
	f.push(10);
	f.print();
	cout << "----------------------------------" << endl;

	cout << "FLIST REVERSE: " << endl;

	f.reverse();
	f.print();


}

*/









/*------------------------------------------------------------------------------------------------------------------------------------------------------------*/








/*


// MERGE DE DOS LISTAS ORDENADAS

// - No crear nodos nuevos.
// - No cambiar los datos, solo los next.
// - No usar arreglo ni reordenar al final.
// - B termina con head = nullptr (si no, se hace delete dos veces).
// - Debe funcionar si A, B o ambas están vacías.


#include <iostream>
using namespace std;

struct Node {
	int data;
	Node* next;
	Node(int d) {
		data = d;
		next = nullptr;
	}
};

class FList {
private:
	Node* head;
public:
	FList() {
		head = nullptr;
	}
	~FList() {
		Node* p = head;
		while (p != nullptr) {
			Node* tmp = p;
			p = p->next;
			delete tmp;
		}
	}

	void push(int data) {
		Node* nodo = new Node(data);
		nodo->next = head;
		head = nodo;
	}

	void print() {
		Node* p = head;
		cout << "HEAD -> ";
		while (p != nullptr) {
			cout << p->data << " -> ";
			p = p->next;
		}
		cout << "NULL" << endl;
	}

	void merge(FList& b) {
		Node** A = &head;
		Node** B = &(b.head);
		
		while (*A && *B) {

			Node* sigA = nullptr;
			Node* sigB = nullptr;

			if ((*A)->data < (*B)->data) {
				A = &((*A)->next);
			}
			else {
				sigA = *A;
				*A = *B;
				sigB = (*B)->next;
				(*B)->next = sigA;
				*B = sigB;
			}
		}

		if (*B != nullptr) {
			*A = *B;
		}
		*B = nullptr;

	}
};

void probar(FList& a, FList& b, const char* esperado) {
	a.merge(b);
	cout << "Esperado: " << esperado << endl;
	cout << "A: ";
	a.print();
	cout << "B: ";
	b.print();
	cout << "----------------------------------" << endl;
}

int main() {
	{
		FList a, b;
		a.push(7); a.push(1);
		b.push(3);
		probar(a, b, "1 3 7");
	}
	{
		FList a, b;
		a.push(4); a.push(1);
		probar(a, b, "1 4");
	}
	{
		FList a, b;
		b.push(5); b.push(2);
		probar(a, b, "2 5");
	}
	{
		FList a, b;
		probar(a, b, "vacia");
	}
	{
		FList a, b;
		a.push(2); a.push(1);
		b.push(9); b.push(8);
		probar(a, b, "1 2 8 9");
	}
	{
		FList a, b;
		a.push(5); a.push(2);
		b.push(2);
		probar(a, b, "2 2 5");
	}
}



*/







/*------------------------------------------------------------------------------------------------------------------------------------------------------------*/








/*

// ENCONTRAR EL MEDIO

// - Una sola pasada, sin contar nodos.
// - No modificar la lista.
// - Si son pares, devolver el segundo medio.
// - Lista vacía devuelve nullptr, un solo nodo devuelve ese nodo.


#include <iostream>
using namespace std;

struct Node {
	int data;
	Node* next;
	Node(int d) {
		data = d;
		next = nullptr;
	}
};

class FList {
private:
	Node* head;
public:
	FList() {
		head = nullptr;
	}
	~FList() {
		Node* p = head;
		while (p != nullptr) {
			Node* tmp = p;
			p = p->next;
			delete tmp;
		}
	}

	void push(int data) {
		Node* nodo = new Node(data);
		nodo->next = head;
		head = nodo;
	}

	void print() {
		Node* p = head;
		cout << "HEAD -> ";
		while (p != nullptr) {
			cout << p->data << " -> ";
			p = p->next;
		}
		cout << "NULL" << endl;
	}

	Node* medio() {

		if (head != nullptr) {
			Node* p = head;
			Node* a = head;

			while (a && a->next != nullptr) {
				p = p->next;
				a = a->next->next;
			}
			return p;
		}
		else {
			return nullptr;
		}


	}
};

void probar(FList& f, const char* esperado) {
	f.print();
	Node* m = f.medio();
	cout << "Esperado: " << esperado << endl;
	cout << "Obtenido: ";
	if (m != nullptr) {
		cout << m->data << endl;
	}
	else {
		cout << "NULL" << endl;
	}
	cout << "----------------------------------" << endl;
}

int main() {
	{
		FList f;
		probar(f, "NULL");
	}
	{
		FList f;
		f.push(10);
		probar(f, "10");
	}
	{
		FList f;
		f.push(20); f.push(10);
		probar(f, "20");
	}
	{
		FList f;
		f.push(30); f.push(20); f.push(10);
		probar(f, "20");
	}
	{
		FList f;
		f.push(40); f.push(30); f.push(20); f.push(10);
		probar(f, "30");
	}
	{
		FList f;
		f.push(50); f.push(40); f.push(30); f.push(20); f.push(10);
		probar(f, "30");
	}
}

*/









/*------------------------------------------------------------------------------------------------------------------------------------------------------------*/








/*

// Fernando Ponce AED 2026-I
#include <iostream>

struct Node {
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = nullptr;
    }
};

class SinglyLinkedList {
private:
    Node* head;

public:
    SinglyLinkedList() {
        head = nullptr;
    }

    ~SinglyLinkedList() {
        while (head) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }

    void push_front(int val) {
        Node* newNode = new Node(val);
        newNode->next = head;
        head = newNode;
    }

    void print() {
        Node* current = head;
        while (current) {
            std::cout << current->data;
            if (current->next) std::cout << " -> ";
            current = current->next;
        }
        std::cout << std::endl;
    }

    // Implementar
    // Restricciones:
    // - No usar arreglos ni contenedores STL adicionales
    // - No se pueden modificar los valores (data) de los nodos
    // - Solo se pueden usar punteros adicionales como variables auxiliares
    // - El ordenamiento debe hacerse reenlazando los punteros next de los nodos



    void sort() {
        Node* orden = nullptr;
        Node** p = &head;
        Node** m = &head;
        Node* candidato = nullptr;

        while (head) {
            p = &head;
            m = &head;

            while (*p) {
                if ((*m)->data < (*p)->data) {
                    m = p;
                }
                p = &((*p)->next);
            }

            candidato = *m;
            *m = (*m)->next;
            candidato->next = orden;
            orden = candidato;
         
        }

        head = orden;
    }
};

int main() {
    // Prueba 1: Lista desordenada general
    std::cout << "Prueba 1: Lista desordenada general" << std::endl;
    SinglyLinkedList lista1;
    lista1.push_front(5);    lista1.push_front(3);
    lista1.push_front(8);    lista1.push_front(1);
    lista1.push_front(9);    lista1.push_front(2);
    lista1.push_front(7);
    std::cout << "Antes: ";   lista1.print();
    lista1.sort();
    std::cout << "Despues: "; lista1.print();
    std::cout << std::endl;

    // Prueba 2: Lista en orden inverso (peor caso)
    std::cout << "Prueba 2: Lista en orden inverso" << std::endl;
    SinglyLinkedList lista2;
    lista2.push_front(1);    lista2.push_front(2);
    lista2.push_front(3);    lista2.push_front(4);
    lista2.push_front(5);    lista2.push_front(6);
    std::cout << "Antes: ";   lista2.print();
    lista2.sort();
    std::cout << "Despues: "; lista2.print();
    std::cout << std::endl;

    // Prueba 3: Lista ya ordenada
    std::cout << "Prueba 3: Lista ya ordenada" << std::endl;
    SinglyLinkedList lista3;
    lista3.push_front(5);    lista3.push_front(4);
    lista3.push_front(3);    lista3.push_front(2);
    lista3.push_front(1);
    std::cout << "Antes: ";   lista3.print();
    lista3.sort();
    std::cout << "Despues: "; lista3.print();
    std::cout << std::endl;

    // Prueba 4: Lista con un solo elemento
    std::cout << "Prueba 4: Lista con un solo elemento" << std::endl;
    SinglyLinkedList lista4;
    lista4.push_front(42);
    std::cout << "Antes: ";   lista4.print();
    lista4.sort();
    std::cout << "Despues: "; lista4.print();
    std::cout << std::endl;

    // Prueba 5: Lista con elementos repetidos
    std::cout << "Prueba 5: Lista con elementos repetidos" << std::endl;
    SinglyLinkedList lista5;
    lista5.push_front(4);    lista5.push_front(2);
    lista5.push_front(4);    lista5.push_front(1);
    lista5.push_front(2);    lista5.push_front(3);
    std::cout << "Antes: ";   lista5.print();
    lista5.sort();
    std::cout << "Despues: "; lista5.print();
    std::cout << std::endl;

    return 0;
}

*/









/*------------------------------------------------------------------------------------------------------------------------------------------------------------*/









/*

// 25-II preg-SwapNodes
//
// Implemente el metodo swapNodes(int x, int y) que intercambia las posiciones
// de dos nodos en una lista simplemente enlazada.
// Intercambiar posiciones modificando punteros, NO intercambiar valores (data).
//
// Pautas:
// 1. Buscar los nodos con valores x e y
// 2. Si alguno no existe, no hacer nada
// 3. Si son el mismo nodo, no hacer nada
// 4. Intercambiar las posiciones modificando solo punteros
// 5. Actualizar head si es necesario
// 6. Tener cuidado con el caso de nodos adyacentes

#include <iostream>

struct Node {
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = nullptr;
    }
};

class SinglyLinkedList {
private:
    Node* head;

public:
    SinglyLinkedList() {
        head = nullptr;
    }

    ~SinglyLinkedList() {
        while (head) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }

    void push_back(int val) {
        Node* newNode = new Node(val);
        if (!head) {
            head = newNode;
        }
        else {
            Node* current = head;
            while (current->next) {
                current = current->next;
            }
            current->next = newNode;
        }
    }

    void printForward() {
        Node* current = head;
        std::cout << "Lista: ";
        while (current) {
            std::cout << current->data;
            if (current->next) std::cout << " -> ";
            current = current->next;
        }
        std::cout << std::endl;
    }

    void swapNodes(int x, int y) {

        bool x_encontrado = false;
        bool y_encontrado = false;

        Node** A = &head;
        Node** B = &head;

        while (*A) {
            if ((*A)->data == x) {
                x_encontrado = true;
                break;
            }
            A = &((*A)->next);
        }

        while (*B) {
            if ((*B)->data == y) {
                y_encontrado = true;
                break;
            }
            B = &((*B)->next);
        }

        if (x_encontrado && y_encontrado) {

            Node* nodA = *A;
            Node* sigA = (*A)->next;
            Node* nodB = *B;
            Node* sigB = (*B)->next;

            //adyacentes:
            if (sigA == nodB) {
                // caso donde A va antes que B
                *A = nodB;
                nodA->next = nodB->next;
                nodB->next = nodA;

            }
            else if (sigB == nodA) {
                // caso donde B va antes de A
                *B = nodA;
                nodB->next = nodA->next;
                nodA->next = nodB;
            }
            else {
                // no adyacentes
                *A = nodB;
                (*A)->next = sigA;
                *B = nodA;
                (*B)->next = sigB;
            }

        }
        else {
            return;
        }

    }
};


int main() {
    SinglyLinkedList lista;

    // Crear lista: 10 -> 20 -> 30 -> 40 -> 50 -> 60 -> 70
    lista.push_back(10);
    lista.push_back(20);
    lista.push_back(30);
    lista.push_back(40);
    lista.push_back(50);
    lista.push_back(60);
    lista.push_back(70);

    std::cout << "LISTA ORIGINAL" << std::endl;
    lista.printForward();
    std::cout << std::endl;

    std::cout << "1 - Swap con valor inexistente - swap(10, 999)" << std::endl;
    std::cout << "Antes:    10 -> 20 -> 30 -> 40 -> 50 -> 60 -> 70" << std::endl;
    std::cout << "Esperado: 10 -> 20 -> 30 -> 40 -> 50 -> 60 -> 70" << std::endl;
    lista.swapNodes(10, 999);
    lista.printForward();
    std::cout << std::endl;

    std::cout << "2 - Swap del mismo valor - swap(30, 30)" << std::endl;
    std::cout << "Antes:    10 -> 20 -> 30 -> 40 -> 50 -> 60 -> 70" << std::endl;
    std::cout << "Esperado: 10 -> 20 -> 30 -> 40 -> 50 -> 60 -> 70" << std::endl;
    lista.swapNodes(30, 30);
    lista.printForward();
    std::cout << std::endl;

    std::cout << "3 - Swap de dos nodos no adyacentes - swap(20, 50)" << std::endl;
    std::cout << "Antes:    10 -> 20 -> 30 -> 40 -> 50 -> 60 -> 70" << std::endl;
    std::cout << "Esperado: 10 -> 50 -> 30 -> 40 -> 20 -> 60 -> 70" << std::endl;
    lista.swapNodes(20, 50);
    lista.printForward();
    std::cout << std::endl;

    std::cout << "4 - Swap que involucra head (no adyacente) - swap(10, 40)" << std::endl;
    std::cout << "Antes:    10 -> 50 -> 30 -> 40 -> 20 -> 60 -> 70" << std::endl;
    std::cout << "Esperado: 40 -> 50 -> 30 -> 10 -> 20 -> 60 -> 70" << std::endl;
    lista.swapNodes(10, 40);
    lista.printForward();
    std::cout << std::endl;

    std::cout << "5 - Swap que involucra el último elemento (no adyacente) - swap(30, 70)" << std::endl;
    std::cout << "Antes:    40 -> 50 -> 30 -> 10 -> 20 -> 60 -> 70" << std::endl;
    std::cout << "Esperado: 40 -> 50 -> 70 -> 10 -> 20 -> 60 -> 30" << std::endl;
    lista.swapNodes(30, 70);
    lista.printForward();
    std::cout << std::endl;

    std::cout << "6 - Swap de head con el último elemento (no adyacentes) - swap(40, 30)" << std::endl;
    std::cout << "Antes:    40 -> 50 -> 70 -> 10 -> 20 -> 60 -> 30" << std::endl;
    std::cout << "Esperado: 30 -> 50 -> 70 -> 10 -> 20 -> 60 -> 40" << std::endl;
    lista.swapNodes(40, 30);
    lista.printForward();
    std::cout << std::endl;

    std::cout << "7 - Swap de nodos adyacentes en el medio - swap(70, 10)" << std::endl;
    std::cout << "Antes:    30 -> 50 -> 70 -> 10 -> 20 -> 60 -> 40" << std::endl;
    std::cout << "Esperado: 30 -> 50 -> 10 -> 70 -> 20 -> 60 -> 40" << std::endl;
    lista.swapNodes(70, 10);
    lista.printForward();
    std::cout << std::endl;

    std::cout << "8 - Swap de nodos adyacentes donde uno es head - swap(30, 50)" << std::endl;
    std::cout << "Antes:    30 -> 50 -> 10 -> 70 -> 20 -> 60 -> 40" << std::endl;
    std::cout << "Esperado: 50 -> 30 -> 10 -> 70 -> 20 -> 60 -> 40" << std::endl;
    lista.swapNodes(30, 50);
    lista.printForward();
    std::cout << std::endl;

    std::cout << "9 - Swap de nodos adyacentes donde uno es el último - swap(60, 40)" << std::endl;
    std::cout << "Antes:    50 -> 30 -> 10 -> 70 -> 20 -> 60 -> 40" << std::endl;
    std::cout << "Esperado: 50 -> 30 -> 10 -> 70 -> 20 -> 40 -> 60" << std::endl;
    lista.swapNodes(60, 40);
    lista.printForward();
    std::cout << std::endl;

    std::cout << "10 - Swap de head con su adyacente - swap(50, 30)" << std::endl;
    std::cout << "Antes:    50 -> 30 -> 10 -> 70 -> 20 -> 40 -> 60" << std::endl;
    std::cout << "Esperado: 30 -> 50 -> 10 -> 70 -> 20 -> 40 -> 60" << std::endl;
    lista.swapNodes(50, 30);
    lista.printForward();
    std::cout << std::endl;

    // Tests extra sobre la misma lista

    std::cout << "11 - ADYACENTES INVERTIDOS: y va justo antes de x, en el medio - swap(10, 50)" << std::endl;
    std::cout << "Antes:    30 -> 50 -> 10 -> 70 -> 20 -> 40 -> 60" << std::endl;
    std::cout << "Esperado: 30 -> 10 -> 50 -> 70 -> 20 -> 40 -> 60" << std::endl;
    lista.swapNodes(10, 50);
    lista.printForward();
    std::cout << std::endl;

    std::cout << "12 - ADYACENTES INVERTIDOS: y es head - swap(10, 30)" << std::endl;
    std::cout << "Antes:    30 -> 10 -> 50 -> 70 -> 20 -> 40 -> 60" << std::endl;
    std::cout << "Esperado: 10 -> 30 -> 50 -> 70 -> 20 -> 40 -> 60" << std::endl;
    lista.swapNodes(10, 30);
    lista.printForward();
    std::cout << std::endl;

    std::cout << "13 - ADYACENTES INVERTIDOS: x es el último - swap(60, 40)" << std::endl;
    std::cout << "Antes:    10 -> 30 -> 50 -> 70 -> 20 -> 40 -> 60" << std::endl;
    std::cout << "Esperado: 10 -> 30 -> 50 -> 70 -> 20 -> 60 -> 40" << std::endl;
    lista.swapNodes(60, 40);
    lista.printForward();
    std::cout << std::endl;

    std::cout << "14 - No adyacentes con x después de y - swap(60, 30)" << std::endl;
    std::cout << "Antes:    10 -> 30 -> 50 -> 70 -> 20 -> 60 -> 40" << std::endl;
    std::cout << "Esperado: 10 -> 60 -> 50 -> 70 -> 20 -> 30 -> 40" << std::endl;
    lista.swapNodes(60, 30);
    lista.printForward();
    std::cout << std::endl;

    std::cout << "15 - Head y último con los argumentos al revés - swap(40, 10)" << std::endl;
    std::cout << "Antes:    10 -> 60 -> 50 -> 70 -> 20 -> 30 -> 40" << std::endl;
    std::cout << "Esperado: 40 -> 60 -> 50 -> 70 -> 20 -> 30 -> 10" << std::endl;
    lista.swapNodes(40, 10);
    lista.printForward();
    std::cout << std::endl;

    std::cout << "16 - Dos nodos con uno en medio - swap(60, 70)" << std::endl;
    std::cout << "Antes:    40 -> 60 -> 50 -> 70 -> 20 -> 30 -> 10" << std::endl;
    std::cout << "Esperado: 40 -> 70 -> 50 -> 60 -> 20 -> 30 -> 10" << std::endl;
    lista.swapNodes(60, 70);
    lista.printForward();
    std::cout << std::endl;

    std::cout << "17 - Solo existe y - swap(999, 50)" << std::endl;
    std::cout << "Antes:    40 -> 70 -> 50 -> 60 -> 20 -> 30 -> 10" << std::endl;
    std::cout << "Esperado: 40 -> 70 -> 50 -> 60 -> 20 -> 30 -> 10" << std::endl;
    lista.swapNodes(999, 50);
    lista.printForward();
    std::cout << std::endl;

    std::cout << "18 - Ninguno existe - swap(999, 888)" << std::endl;
    std::cout << "Antes:    40 -> 70 -> 50 -> 60 -> 20 -> 30 -> 10" << std::endl;
    std::cout << "Esperado: 40 -> 70 -> 50 -> 60 -> 20 -> 30 -> 10" << std::endl;
    lista.swapNodes(999, 888);
    lista.printForward();
    std::cout << std::endl;

    std::cout << "19 - Head y último otra vez - swap(10, 40)" << std::endl;
    std::cout << "Antes:    40 -> 70 -> 50 -> 60 -> 20 -> 30 -> 10" << std::endl;
    std::cout << "Esperado: 10 -> 70 -> 50 -> 60 -> 20 -> 30 -> 40" << std::endl;
    lista.swapNodes(10, 40);
    lista.printForward();
    std::cout << std::endl;

    std::cout << "20 - Repetir el mismo swap devuelve la lista al estado anterior - swap(10, 40)" << std::endl;
    std::cout << "Antes:    10 -> 70 -> 50 -> 60 -> 20 -> 30 -> 40" << std::endl;
    std::cout << "Esperado: 40 -> 70 -> 50 -> 60 -> 20 -> 30 -> 10" << std::endl;
    lista.swapNodes(10, 40);
    lista.printForward();
    std::cout << std::endl;

    // Tests extra con listas propias

    {
        SinglyLinkedList lista1;
        std::cout << "21 - Lista vacía - swap(10, 20)" << std::endl;
        std::cout << "Antes:    (vacia)" << std::endl;
        std::cout << "Esperado: (vacia)" << std::endl;
        lista1.swapNodes(10, 20);
        lista1.printForward();
        std::cout << std::endl;
    }

    {
        SinglyLinkedList lista2;
        lista2.push_back(10);
        std::cout << "22 - Un solo nodo, mismo valor - swap(10, 10)" << std::endl;
        std::cout << "Antes:    10" << std::endl;
        std::cout << "Esperado: 10" << std::endl;
        lista2.swapNodes(10, 10);
        lista2.printForward();
        std::cout << std::endl;
    }

    {
        SinglyLinkedList lista3;
        lista3.push_back(10);
        std::cout << "23 - Un solo nodo, otro valor inexistente - swap(10, 20)" << std::endl;
        std::cout << "Antes:    10" << std::endl;
        std::cout << "Esperado: 10" << std::endl;
        lista3.swapNodes(10, 20);
        lista3.printForward();
        std::cout << std::endl;
    }

    {
        SinglyLinkedList lista4;
        lista4.push_back(10);
        lista4.push_back(20);
        std::cout << "24 - Dos nodos - swap(10, 20)" << std::endl;
        std::cout << "Antes:    10 -> 20" << std::endl;
        std::cout << "Esperado: 20 -> 10" << std::endl;
        lista4.swapNodes(10, 20);
        lista4.printForward();
        std::cout << std::endl;
    }

    {
        SinglyLinkedList lista5;
        lista5.push_back(10);
        lista5.push_back(20);
        std::cout << "25 - Dos nodos con los argumentos al revés - swap(20, 10)" << std::endl;
        std::cout << "Antes:    10 -> 20" << std::endl;
        std::cout << "Esperado: 20 -> 10" << std::endl;
        lista5.swapNodes(20, 10);
        lista5.printForward();
        std::cout << std::endl;
    }

    return 0;
}


*/








/*------------------------------------------------------------------------------------------------------------------------------------------------------------*/







/*

// 23-II Parcial 1
//
// Considere el siguiente programa, que contiene una clase para una lista
// enlazada y dos procesos externos a la lista: proc1 y proc2.
//
// En la funcion proc1, se debe implementar un algoritmo que procese a cada
// elemento de la lista, y si un elemento es multiplo de 3 le sume 10.
// El proceso debe realizarse utilizando function objects.
//
// En la funcion proc2, se debe implementar un algoritmo que procese cada
// elemento de la lista, y verifique si esta ubicado correctamente segun el
// orden de la lista. Si el orden no es correcto este elemento debe ser
// eliminado. El proceso debe realizarse utilizando polimorfismo.

#include <iostream>

template <class T>
struct CForwardNode
{
    CForwardNode(T x)
    {
        value = x;  next = 0;
    }
    T value;
    CForwardNode<T>* next;
};

template <class T>
class CForwardList
{
public:
    CForwardList();
    ~CForwardList();
    bool Find(T x, CForwardNode<T>**& p);
    bool Ins(T x);
    bool Rem(T x);
    void Print();

    //agregare esto para que permitan usar al privado:
    friend void proc1(CForwardList<int>* l);

    friend void proc2(CForwardList<int>* l);

private:
    CForwardNode<T>* head;
};

template <class T>
CForwardList<T>::CForwardList()
{
    head = 0;
}

template <class T>
CForwardList<T>::~CForwardList()
{
    //...
}

template <class T>
bool CForwardList<T>::Find(T x, CForwardNode<T>**& p)
{
    for (p = &head; *p && (*p)->value < x; p = &(*p)->next);
    return *p && (*p)->value == x;
}

template <class T>
bool CForwardList<T>::Ins(T x)
{
    CForwardNode<T>** p;
    if (Find(x, p)) return 0;
    CForwardNode<T>* t = new CForwardNode<T>(x);
    t->next = *p;
    *p = t;
    return 1;
}

template <class T>
bool CForwardList<T>::Rem(T x)
{
    CForwardNode<T>** p;
    if (!Find(x, p)) return 0;
    CForwardNode<T>* t = *p;
    *p = t->next;
    delete t;
    return 1;
}

template <class T>
void CForwardList<T>::Print()
{
    for (CForwardNode<T>* t = head; t; t = t->next)
        std::cout << t->value << " ";
    std::cout << "\n";
}


// FUNCIONES que no pertenecen a la logica de FLIST:



// En la funcion proc1, se debe implementar un algoritmo que procese a cada
// elemento de la lista, y si un elemento es multiplo de 3 le sume 10.
// El proceso debe realizarse utilizando function objects.

// el operator() no deja estar fuera, creé esta meirdsa. osea si puede cuando es +  - y eso, pero aqui daba error
struct FunctionObjects {
    void operator()(CForwardNode<int>* nodo) {
        if (nodo->value % 3 == 0) {
            nodo->value = nodo->value + 10;
        }
    }
};

void proc1(CForwardList<int>* l)
{//function objects

    //logica que pide el enunciado:
    CForwardNode<int>* p = l->head;

    FunctionObjects objeto; // crear el objeto

    while (p) {

        objeto(p); // usarlo como si fuera funcion, osea : FUNCTION OBJET

        p = p->next;
    }

}



//------------------------------------------------
// En la funcion proc2, se debe implementar un algoritmo que procese cada
// elemento de la lista, y verifique si esta ubicado correctamente segun el
// orden de la lista. Si el orden no es correcto este elemento debe ser
// eliminado. El proceso debe realizarse utilizando polimorfismo.

//Aqui para aplicar el polimofismo tengo que inventarme webada:

class PADRE {
public:
    virtual CForwardNode<int>** ASC(CForwardNode<int>** p, int& menor) {
        return nullptr; // no quiero aqui nada.
    }
};

class HIJA : public PADRE {
public:
    CForwardNode<int>** ASC(CForwardNode<int>** p, int& menor) override {
        if (menor <= (*p)->value) {
            menor = (*p)->value;
            p = &((*p)->next);
           
        }
        else {
            // logica del borrado
            CForwardNode<int>* tmp = *p;
            *p = (*p)->next;

            delete tmp;
        }

        return p;
        
    }
};


void proc2(CForwardList<int>* l)
{//polimorfismo
    CForwardNode<int>** p = &(l->head);
    int menor = (*p)->value;

    HIJA obj;

    PADRE* ptr = &obj;

    while (*p) {

        p = ptr->ASC(p, menor);
        
    }
}

int main()
{
    CForwardList<int> l;
    l.Ins(6);   l.Ins(18);  l.Ins(26);  l.Ins(17);
    l.Ins(3);   l.Ins(4);   l.Ins(27);  l.Ins(30);
    l.Ins(7);   l.Ins(11);  l.Ins(24);  l.Ins(25);
    l.Ins(1);   l.Ins(2);   l.Print();
    proc1(&l);  l.Print();
    proc2(&l);  l.Print();
}

*/





/*------------------------------------------------------------------------------------------------------------------------------------------------------------*/








/*


//Pregunta 1 - LISTA SIMPLE CIRCULAR ORDENADA! PARCIAL - 24-I
//	En el siguiente código implementa el método ADD y DEL de la clase CircularLinkedList
//	que es una lista circular ordenada.
//

#include <iostream>
using namespace std;
class node
{
public:
	int data;
	node* next;
};

class CircularLinkedList
{
	node* head = NULL;
public:
	void add(int value) {
		node* n = new node(value);
		
		if (head == nullptr) {
			head = n;
			n->next = head;
			return;
		}

		if (value < head->data) {
			n->next = head;
			node* p = head;
			while (p->next != head) {
				p = p->next;
			}
			p->next = n;
			head = n;
		}
		else {
			node** p = &(head->next);
			while ((*p) != head && value > (*p)->data) {
				p = &((*p)->next);
			}
			n->next = *p;
			*p = n;
		}
	}

	void del(int value) {
		if (head == nullptr) {
			return;
		}

		node* tmp = head;

		if (head == head->next) {
			if (value == head->data) {
				head = nullptr;
			}
			else {
				return;
			}
			
		}
		else if (value == head->data) {
			head = head->next;
			node* x = head;
			while (x->next != tmp) {
				x = x->next;
			}
			x->next = head;
		}
		else {
			node** p = &(head->next);
			while ((*p)->next != head && value > (*p)->data) {
				p = &((*p)->next);
			}
			if (value == (*p)->data) {
				tmp = *p;
				*p = (*p)->next;
			}
			else {
				return;
			}
		}
		delete tmp;
	}

	void print()
	{
		int cont = 0;
		node* ptr = head;
		cout << "head->";
		while (head && cont < 1)
		{

			cout << ptr->data << " -> ";
			ptr = ptr->next;
			if (ptr == head) cont++;
		}
		if (head) cout << ptr->data;
		cout << " <- head \n ";

	}
};

int main()
{
	int ADD[10] = { 2,4,6,8,10,1,3,5,7,9 };
	int DEL[10] = { 9,7,5,3,1,10,8,6,4,2 };
	CircularLinkedList CLL;
	for (int i = 0; i < 10; i++) {
		cout << "ADD " << ADD[i] << endl;
		CLL.add(ADD[i]);
		CLL.print();
	}


	
	
	for (int i = 0; i < 10; i++) {
	cout << "DEL " << DEL[i] << endl;
	CLL.del(DEL[i]);
	CLL.print();
	}
	

}

*/







/*------------------------------------------------------------------------------------------------------------------------------------------------------------*/