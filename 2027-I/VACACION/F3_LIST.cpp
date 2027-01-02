
/*

// LIST
//BASE:

//[] push_front, push_back, pop_front, pop_back
//[] operator[], back, front
//[] Casos borde : vacía y un solo nodo

#include <iostream>
using namespace std;

struct Node {
	int data;
	Node* next;
	Node* prev;
	Node(int d) {
		data = d;
		next = nullptr;
		prev = nullptr;
	}
};

class List {
private:
	Node* head;
	Node* tail;
	int ELEM;
public:
	List() {
		head = nullptr;
		tail = nullptr;
		ELEM = 0;
	}
	~List() {
		Node* d = head;
		Node* tmp = head;
		while (d) {
			tmp = d;
			d = d->next;
			delete tmp;
		}
		head = nullptr;
		tail = nullptr;
	}

	int& operator[](int i) {
		static int error = -1;
		if (ELEM == 0) {
			return error;
		}

		if (i < ELEM && i >= 0) {
			int mitad = ELEM / 2;
			Node* x = nullptr;
			if (i <= mitad) {
				x = head;
				while (i > 0) {
					x = x->next;
					i--;
				}
			}
			else {
				i = (ELEM - 1) - i;
				x = tail;
				while (i > 0) {
					x = x->prev;
					i--;
				}
			}
			return x->data;
		}
		else {
			return error;
		}
	}

	int& front() {
		static int error = -1;
		if (ELEM == 0) {
			return error;
		}
		else {
			return head->data;
		}
	}

	int& back() {
		static int error = -1;
		if (ELEM == 0) {
			return error;
		}
		else {
			return tail->data;
		}
	}

	void push_front(int data) {

		Node* n = new Node(data);
		if (!head) {
			head = n;
			tail = n;
		}
		else {
			n->next = head;
			head->prev = n;
			head = n;
		}
		ELEM++;
	}

	void push_back(int data) {
		Node* n = new Node(data);
		if (!tail) {
			tail = n;
			head = n;
		}
		else {
			n->prev = tail;
			tail->next = n;
			tail = n;
		}
		ELEM++;
	}

	void pop_front() {

		if (ELEM == 0) {
			return;
		}

		Node* tmp = head;
		if (head == tail) {
			head = nullptr;
			tail = nullptr;
		}
		else {
			head = head->next;
			head->prev = nullptr;
		}
		delete tmp;
		ELEM--;
	}

	void pop_back() {

		if (ELEM == 0) {
			return;
		}

		Node* tmp = tail;
		if (tail == head) {
			tail = nullptr;
			head = nullptr;
		}
		else {
			tail = tail->prev;
			tail->next = nullptr;
		}
		delete tmp;
		ELEM--;
	}

	void print() {
		Node* p = head;
		cout << "NULL";
		while (p) {
			cout << " <-> " << p->data;
			p = p->next;
		}
		cout << " <-> NULL"<<endl;
	}
};


// pruebas:
void estado(List& l, int n, const char* titulo, const char* esperado)
{
	cout << "\n=== " << titulo << " ===" << endl;
	cout << "Esperado : " << esperado << endl;
	cout << "Lista    : ";
	l.print();
	cout << "[0.." << n << "]   : ";
	for (int i = 0; i < n; i++)
	{
		cout << l[i] << " ";
	}
	cout << "| fuera: " << l[-1] << " " << l[n] << endl;
	cout << "front/back: " << l.front() << " " << l.back() << endl;
}

int main()
{
	List l;

	l.pop_front();
	l.pop_back();
	estado(l, 0, "pop en vacia", "vacia, fuera -1 -1, front/back -1 -1");

	l.push_back(10);
	estado(l, 1, "un nodo", "10");

	l.pop_back();
	l.push_front(20);
	l.pop_front();
	estado(l, 0, "vaciar", "vacia");

	l.push_back(30);
	l.push_back(40);
	l.push_front(20);
	l.push_front(10);
	l.push_back(50);
	estado(l, 5, "varios", "10 20 30 40 50");

	l.pop_front();
	l.pop_back();
	l.push_back(60);
	estado(l, 4, "pop y push", "20 30 40 60");

	for (int i = 0; i < 5; i++)
	{
		l.pop_back();
	}
	l.push_front(7);
	estado(l, 1, "pop de mas y reusar", "7");
}

*/






/*------------------------------------------------------------------------------------------------------------------------------------------------------------*/









/*

//1. Pila(PilaList) : todas O(1)

//push, pop, top
//empty, size


#include <iostream>
using namespace std;

struct Node {
	int data;
	Node* next;
	Node* prev;
	Node(int d) {
		data = d;
		next = nullptr;
		prev = nullptr;
	}
};

class StackList {
private:
	Node* head;
	Node* tail;
	int ELEM;
public:
	StackList() {
		head = nullptr;
		tail = nullptr;
		ELEM = 0;
	}
	~StackList() {
		Node* x = head;
		Node* tmp = nullptr;
		while (x) {
			tmp = x;
			x = x->next;
			delete tmp;
		}
		head = nullptr;
		tail = nullptr;
	}

	void push(int data) {
		Node* n = new Node(data);
		if (ELEM == 0) {
			head = n;
			tail = n;
		}
		else {
			n->next = head;
			head->prev = n;
			head = n;
		}
		ELEM++;
	}

	void pop() {
		if (ELEM == 0) {
			return;
		}
		Node* tmp = head;
		if (head == tail) {
			head = nullptr;
			tail = nullptr;
		}
		else {
			head = head->next;
			head->prev = nullptr;
		}
		delete tmp;
		ELEM--;
	}

	int& top() {
		static int error = -1;
		if (ELEM == 0) {
			return error;
		}
		else {
			return head->data;
		}
	}

	bool empty() {
		if (ELEM == 0) {
			return true;
		}
		else {
			return false;
		}
	}

	int size() {
		return ELEM;
	}

};


// PRUEBAS

void estado(StackList& p, const char* titulo, const char* esperado)
{
	cout << "\n=== " << titulo << " ===" << endl;
	cout << "Esperado : " << esperado << endl;
	cout << "Salida   : top=" << p.top();
	cout << "  size=" << p.size();
	cout << "  empty=" << p.empty() << endl;
}

int main()
{
	StackList p;

	estado(p, "recien creada", "top=-1  size=0  empty=1");

	p.pop();
	estado(p, "pop en vacia", "top=-1  size=0  empty=1");

	p.push(10);
	estado(p, "un elemento", "top=10  size=1  empty=0");

	p.push(20);
	p.push(30);
	estado(p, "tres elementos", "top=30  size=3  empty=0");

	p.pop();
	estado(p, "un pop", "top=20  size=2  empty=0");

	p.pop();
	p.pop();
	p.pop();
	estado(p, "pop de mas", "top=-1  size=0  empty=1");

	p.push(7);
	estado(p, "reusar", "top=7  size=1  empty=0");
}

*/








/*------------------------------------------------------------------------------------------------------------------------------------------------------------*/








/*

//1. Cola(ColaList) : todas O(1)

//push, pop, top
//empty, size


#include <iostream>
using namespace std;

struct Node {
	int data;
	Node* next;
	Node* prev;
	Node(int d) {
		data = d;
		next = nullptr;
		prev = nullptr;
	}
};

class QueueList {
private:
	Node* head;
	Node* tail;
	int ELEM;
public:
	QueueList() {
		head = nullptr;
		tail = nullptr;
		ELEM = 0;
	}

	~QueueList() {
		Node* x = head;
		Node* tmp = nullptr;
		while (x) {
			tmp = x;
			x = x->next;
			delete tmp;
		}
		head = nullptr;
		tail = nullptr;
	}

	void push(int data) {
		Node* n = new Node(data);
		if (ELEM == 0) {
			head = n;
			tail = n;
		}
		else {
			n->next = head;
			head->prev = n;
			head = n;
		}
		ELEM++;
	}

	void pop() {
		Node* tmp = tail;
		if (ELEM == 0) {
			return;
		}
		else if (head == tail) {
			head = nullptr;
			tail = nullptr;
		}
		else {
			tail = tail->prev;
			tail->next = nullptr;
		}
		delete tmp;
		ELEM--;
	}

	int& front() {
		static int error = -1;
		if (ELEM > 0) {
			return tail->data;
		}
		else {
			return error;
		}
	}

	int& back() {
		static int error = -1;
		if (ELEM > 0) {
			return head->data;
		}
		else {
			return error;
		}
	}

	bool empty() {
		if (ELEM == 0) {
			return true;
		}
		else {
			return false;
		}
	}

	int size() {
		return ELEM;
	}
};

// PRUEBAS:
void estado(QueueList& c, const char* titulo, const char* esperado)
{
	cout << "\n=== " << titulo << " ===" << endl;
	cout << "Esperado : " << esperado << endl;
	cout << "Salida   : front=" << c.front();
	cout << "  back=" << c.back();
	cout << "  size=" << c.size();
	cout << "  empty=" << c.empty() << endl;
}

int main()
{
	QueueList c;

	estado(c, "recien creada", "front=-1  back=-1  size=0  empty=1");

	c.pop();
	estado(c, "pop en vacia", "front=-1  back=-1  size=0  empty=1");

	c.push(10);
	estado(c, "un elemento", "front=10  back=10  size=1  empty=0");

	c.push(20);
	c.push(30);
	estado(c, "tres elementos", "front=10  back=30  size=3  empty=0");

	c.pop();
	estado(c, "un pop", "front=20  back=30  size=2  empty=0");

	c.pop();
	c.pop();
	c.pop();
	estado(c, "pop de mas", "front=-1  back=-1  size=0  empty=1");

	c.push(7);
	estado(c, "reusar", "front=7  back=7  size=1  empty=0");
}

*/









/*------------------------------------------------------------------------------------------------------------------------------------------------------------*/










/*

//Lista circular: extremos en O(1)
//[] push_front
//[] push_back
//[] pop_front
//[] pop_back
//[] print: una sola vuelta
//[] Destructor : que termine(ojo, ya no hay nulo al final)
//[] Casos borde : vacía y un solo nodo

#include <iostream>
using namespace std;

struct Node {
	int data;
	Node* next;
	Node* prev;
	Node(int d) {
		data = d;
		next = nullptr;
		prev = nullptr;
	}
};

class ListCircular {
private:
	Node* head;
	Node* tail;
	int ELEM;
public:
	ListCircular() {
		head = nullptr;
		tail = nullptr;
		ELEM = 0;
	}
	~ListCircular() {
		Node* x = head;
		Node* tmp = nullptr;
		for (int i = 0; i < ELEM; i++) {
			tmp = x;
			x = x->next;
			delete tmp;
		}
		head = nullptr;
		tail = nullptr;
	}

	void push_front(int data) {
		Node* n = new Node(data);
		if (ELEM == 0) {
			head = n;
			tail = n;
			n->prev = head;
			n->next = tail;
		}
		else {
			n->next = head;
			n->prev = head->prev;

			head->prev = n;
			tail->next = n;
			
			head = n;
		}
		ELEM++;
	}

	void push_back(int data) {
		Node* n = new Node(data);
		if (ELEM == 0) {
			head = n;
			tail = n;
			n->prev = head;
			n->next = tail;
		}
		else {
			n->next = tail->next;
			n->prev = tail;

			tail->next = n;
			head->prev = n;

			tail = n;
		}
		ELEM++;
	}

	void pop_front() {
		if (ELEM == 0) {
			return;
		}
		Node* tmp = head;
		if (head == tail) {
			head = nullptr;
			tail = nullptr;
		}
		else {
			head = head->next;
			head->prev = tail;
			tail->next = head;
		}
		delete tmp;
		ELEM--;
	}
	
	void pop_back() {
		if (ELEM == 0) {
			return;
		}
		Node* tmp = tail;
		if (tail == head) {
			tail = nullptr;
			head = nullptr;
		}
		else {
			tail = tail->prev;
			tail->next = head;
			head->prev = tail;
		}
		delete tmp;
		ELEM--;
	}

	void print() {
		Node* x = head;
		for (int i = 0; i < ELEM; i++) {
			cout << x->data << " ";
			x = x->next;
		}
		cout << endl;
	}


	// PRUEBA: 
	void verificar() {
		bool ok = true;
		if (ELEM == 0) {
			ok = (head == nullptr && tail == nullptr);
		}
		else if (head == nullptr || tail == nullptr) {
			ok = false;
		}
		else {
			Node* x = head;
			for (int i = 0; i < ELEM && ok; i++) {
				if (x->next == nullptr || x->next->prev != x) {
					ok = false;
				}
				else {
					x = x->next;
				}
			}
			if (ok && (x != head || tail->next != head)) {
				ok = false;
			}
		}
		cout << "size=" << ELEM << "  circular=" << ok << endl;
	}
};

//PREUBAS:
void estado(ListCircular& l, const char* titulo, const char* esperado)
{
	cout << "\n=== " << titulo << " ===" << endl;
	cout << "Esperado : " << esperado << endl;
	cout << "Lista    : ";
	l.print();
	cout << endl;
	l.verificar();
}

int main()
{
	{
		ListCircular l;

		l.pop_front();
		l.pop_back();
		estado(l, "pop en vacia", "vacia, size=0");

		l.push_front(10);
		estado(l, "un nodo (front)", "10, size=1");

		l.pop_back();
		l.push_back(20);
		estado(l, "un nodo (back)", "20, size=1");

		l.pop_front();
		estado(l, "vaciar", "vacia, size=0");

		l.push_back(30);
		l.push_back(40);
		l.push_front(20);
		l.push_front(10);
		estado(l, "varios", "10 20 30 40, size=4");

		l.pop_front();
		l.pop_back();
		estado(l, "pop en ambos lados", "20 30, size=2");

		l.pop_back();
		l.pop_back();
		l.pop_back();
		estado(l, "pop de mas", "vacia, size=0");

		l.push_back(7);
		l.push_back(8);
		estado(l, "reusar", "7 8, size=2");
	}
	cout << "\nDestructor termino" << endl;
}

*/








/*------------------------------------------------------------------------------------------------------------------------------------------------------------*/









/*

//NODO CENTINELA
//[] Constructor(arma C solo)
//[] push_front, push_back
//[] pop_front, pop_back(nunca borran C)
//[] print(sin imprimir C)
//[] Destructor(borra también C)
#include <iostream>
using namespace std;

struct Node {
	int data;
	Node* next;
	Node* prev;
	Node(int d) {
		data = d;
		next = nullptr;
		prev = nullptr;
	}
};

class ListCentinel {
private:
	Node* c;
public:
	ListCentinel() {
		c = new Node(0);
		c->next = c;
		c->prev = c;
	}
	~ListCentinel() {
		Node* x = c->next;
		Node* tmp = nullptr;
		while (x != c) {
			tmp = x;
			x = x->next;
			delete tmp;
		}

		delete c;
	}
	void push_front(int data) {
		Node* n = new Node(data);
		n->next = c->next;
		n->prev = c;
		c->next->prev = n;
		c->next = n;

	}
	void push_back(int data) {
		Node* n = new Node(data);
		n->next = c;
		n->prev = c->prev;
		c->prev->next = n;
		c->prev = n;
	}
	void pop_front() {
		if (c->next == c && c->prev ==c) {
			return;
		}
		Node* tmp = c->next;

		c->next->next->prev = c;
		c->next = c->next->next;

		delete tmp;
	}
	void pop_back() {
		if (c->next == c && c->prev == c) {
			return;
		}
		Node* tmp = c->prev;

		c->prev->prev->next = c;
		c->prev = c->prev->prev;

		delete tmp;
	}
	void print() {
		Node* x = c->next;
		while (x != c) {
			cout << x->data << " ";
			x = x->next;
		}
		cout << endl;
	}


	// PRUEBAS:
	void verificar() {
		bool ok = true;
		int cantidad = 0;
		Node* x = c;
		do {
			if (x->next == nullptr || x->next->prev != x) {
				ok = false;
			}
			else {
				x = x->next;
				cantidad++;
			}
		} while (ok && x != c);

		if (ok) {
			cout << "size=" << cantidad - 1 << "  circular=1" << endl;
		}
		else {
			cout << "circular=0" << endl;
		}
	}
};

// PRUEBAS:
void estado(ListCentinel& l, const char* titulo, const char* esperado)
{
	cout << "\n=== " << titulo << " ===" << endl;
	cout << "Esperado : " << esperado << endl;
	cout << "Lista    : ";
	l.print();
	l.verificar();
}

int main()
{
	{
		ListCentinel l;

		l.pop_front();
		l.pop_back();
		estado(l, "pop en vacia", "vacia, size=0");

		l.push_front(10);
		estado(l, "un nodo (front)", "10, size=1");

		l.pop_back();
		l.push_back(20);
		estado(l, "un nodo (back)", "20, size=1");

		l.pop_front();
		estado(l, "vaciar", "vacia, size=0");

		l.push_back(30);
		l.push_back(40);
		l.push_front(20);
		l.push_front(10);
		estado(l, "varios", "10 20 30 40, size=4");

		l.pop_front();
		l.pop_back();
		estado(l, "pop en ambos lados", "20 30, size=2");

		l.pop_back();
		l.pop_back();
		l.pop_back();
		estado(l, "pop de mas", "vacia, size=0");

		l.push_back(7);
		l.push_back(8);
		estado(l, "reusar", "7 8, size=2");
	}
	cout << "\nDestructor termino" << endl;
}

*/







/*------------------------------------------------------------------------------------------------------------------------------------------------------------*/








/*

//24 - II: split_list(pivot)

//Es una lista doble normal, no circular : hay head, tail y nulos en los extremos.El archivo es boss_24 - II.cpp.

//Qué pide : recibes un puntero a un nodo(el pivot) y reacomodas la lista :

//[menores que pivot] pivot[mayores que pivot]

//Ejemplo corto

//antes : 43  67  34  20  71  12        pivot = el 43 (head)
//después : 12  20  34  43  67  71 (es un... ejemplo. pues el ejercicio no especifica un orden al insertar. la cosa es que se respete lo de los menores izq y mayores der)

//Condiciones

//head y tail deben quedar correctos.
//Los prev también, aunque print solo recorre next.

//Qué hace el main : mete 15 números y llama split_list cuatro veces, alternando head y tail como pivot.Los push, pop, print y el destructor ya vienen hechos.


#include <iostream>
#include <stdexcept>

class Node
{
public:
    Node(int value);

    int data;
    Node* next;
    Node* prev;
};

class DoublyLinkedList
{
public:
    DoublyLinkedList();
    ~DoublyLinkedList();

    void push_front(int value);
    void push_back(int value);
    void pop_front();
    void pop_back();
    void print();

    Node* get_head();
    Node* get_tail();

    void split_list(Node* pivot);

private:
    Node* head;
    Node* tail;
};

Node::Node(int value)
{
    data = value;
    next = 0;
    prev = 0;
}

DoublyLinkedList::DoublyLinkedList()
{
    head = 0;
    tail = 0;
}

DoublyLinkedList::~DoublyLinkedList()
{
    while (head)
    {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

void DoublyLinkedList::push_front(int value)
{
    Node* newNode = new Node(value);
    if (head == 0)
        head = tail = newNode;
    else
    {
        newNode->next = head;
        head->prev = newNode;
        head = newNode;
    }
}

void DoublyLinkedList::push_back(int value)
{
    Node* newNode = new Node(value);
    if (tail == 0)
        head = tail = newNode;
    else
    {
        newNode->prev = tail;
        tail->next = newNode;
        tail = newNode;
    }
}

void DoublyLinkedList::pop_front()
{
    if (head == 0)
        throw std::runtime_error("The list is empty");

    Node* temp = head;
    head = head->next;
    if (head)
        head->prev = 0;
    else
        tail = 0;
    delete temp;
}

void DoublyLinkedList::pop_back()
{
    if (tail == 0)
        throw std::runtime_error("The list is empty");

    Node* temp = tail;
    tail = tail->prev;
    if (tail)
        tail->next = 0;
    else
        head = 0;
    delete temp;
}

void DoublyLinkedList::print()
{
    Node* current = head;
    while (current)
    {
        std::cout << current->data << " ";
        current = current->next;
    }
    std::cout << std::endl;
}

Node* DoublyLinkedList::get_head()
{
    return head;
}

Node* DoublyLinkedList::get_tail()
{
    return tail;
}

void DoublyLinkedList::split_list(Node* pivot)
{
    if (head == pivot) {
        Node* act = head->next;
        Node* sig = nullptr;

        Node* n_head = pivot;
        Node* n_tail = pivot;

        pivot->next = nullptr;
        pivot->prev = nullptr;

        while (act != nullptr) {
            sig = act->next;    
            if (act->data < pivot->data) {
                act->next = n_head;
                act->prev = n_head->prev;
                n_head->prev = act;
                n_head = act;
            }
            else {
                act->prev = n_tail;
                act->next = n_tail->next;
                n_tail->next = act;
                n_tail = act;
            }
            act = sig;
        }
        head = n_head;
        tail = n_tail;
    }
    else {
        Node* act = tail->prev;
        Node* sig = nullptr;

        Node* n_head = pivot;
        Node* n_tail = pivot;

        pivot->next = nullptr;
        pivot->prev = nullptr;

        while (act != nullptr) {
            sig = act->prev;
            if (act->data < pivot->data) {
                act->next = n_head;
                act->prev = n_head->prev;
                n_head->prev = act;
                n_head = act;
            }
            else {
                act->prev = n_tail;
                act->next = n_tail->next;
                n_tail->next = act;
                n_tail = act;
            }
            act = sig;
        }
        head = n_head;
        tail = n_tail;
    }
}

int main()
{
    DoublyLinkedList l;
    l.push_back(43);    l.push_back(67);    l.push_back(34);
    l.push_back(20);    l.push_back(71);    l.push_back(12);
    l.push_back(61);    l.push_back(77);    l.push_back(68);
    l.push_back(3);     l.push_back(26);    l.push_back(70);
    l.push_back(74);    l.push_back(88);    l.push_back(57);
    l.print();

    l.split_list(l.get_head()); l.print(); 
    l.split_list(l.get_tail()); l.print();
    l.split_list(l.get_head()); l.print();
    l.split_list(l.get_tail()); l.print();

    return 0;
}

*/









/*------------------------------------------------------------------------------------------------------------------------------------------------------------*/







/*

// 2024-I: lista circular DOBLE ordenada
// Version inventada a partir de la Pregunta 1 del examen 2024-I,
// porque la original era de FLIST (lista simple).
// Implementar los metodos ADD y DEL de la clase CircularLinkedList.

#include <iostream>
using namespace std;
class node
{
public:
	int data;
	node* next;
	node* prev;
};

class CircularLinkedList
{
	node* head = NULL;
	node* tail = NULL; // Este no vino en lo que Claudia me puso. Pero pense que si.// esto agregué yo para saber siempre donde estan PD: claudia dice que en lugar de tail 
	// como atributo puede usar head->prev; pues es CIRCULAR... asi que esto es trampa?.. masomenos. pero creo qeu pude implementarlo dentro de la funcion y llamarlo tail y no preocuparme mas.
public:
	void add(int value) {
		
		node* n = new node(value);

		if (head == nullptr && tail == nullptr) {
			head = n; tail = n;
			n->prev = tail; n->next = head;
			return;
		}

		if (value < head->data) {
			n->next = head;
			n->prev = head->prev;
			head->prev = n;
			head = n;
			tail->next = head;
		}
		else {
			node** p = &(head->next);
			while ((*p) != head) {
				if (value > (*p)->data) {
					p = &((*p)->next);
				}
				else {
					break;
				}
			}
			if (*p == head) {
				tail = n;
			}
			n->prev = (*p)->prev;
			n->next = *p;

			(*p)->prev = n;
			*p = n;
		}
	}

	//funciones extras solo por si las dudas:
	void get_tail() {
		if (tail == nullptr) return;
		cout << "tail->";cout << tail->data << endl;
	}
	void get_head() {
		if (head == nullptr) return;
		cout << "head->";cout << head->data << endl;
	}
	void del(int value) {
		node* tmp = head;
		if (head == nullptr) {
			return;
		}

		if (value == head->data && head->next == head) {
			head = nullptr; tail = nullptr;
		}
		else if (value == head->data) {
			head = head->next;
			tail->next = head;
			head->prev = tail;
		}
		else {

			if (value == tail->data) {
				tail = tail->prev;
			}

			node** p = &(head->next);
			while (*p !=head && (*p)->data < value) {
				p = &((*p)->next);
			}



			if ((*p)->data == value) {
				tmp = *p;
				*p = (*p)->next;
				(*p)->prev = tmp->prev;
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
		CLL.get_head(); // esto agregué yo para saber siempre donde estan 
		CLL.get_tail();// esto agregué yo para saber siempre donde estan 
	}


	cout << "--------------------------" << endl;

	for (int i = 0; i < 10; i++) {
		cout << "DEL " << DEL[i] << endl;
		CLL.del(DEL[i]);
		CLL.print();
		CLL.get_head();// esto agregué yo para saber siempre donde estan 
		CLL.get_tail();// esto agregué yo para saber siempre donde estan 
	}


}


*/







/*------------------------------------------------------------------------------------------------------------------------------------------------------------*/





