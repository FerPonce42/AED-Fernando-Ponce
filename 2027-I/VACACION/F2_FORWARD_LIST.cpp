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



*/