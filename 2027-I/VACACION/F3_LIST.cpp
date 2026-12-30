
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



*/








/*------------------------------------------------------------------------------------------------------------------------------------------------------------*/






