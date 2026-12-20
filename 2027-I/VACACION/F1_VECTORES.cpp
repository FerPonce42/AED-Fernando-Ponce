/*------------------------------------------------------------------------------------------------------------------------------------------------------------*/
//FICHA 2

//VECTOR CON PUNTEROS.
/*
#include <iostream>
using namespace std;

class XVector {

private:
	int ELEM;
	int TAM;
	int TAM_LIMIT;
	int* VECTOR; // Proximo T*

public:

	XVector(int t) {
		TAM = t;
		TAM_LIMIT = 2;
		ELEM = 0;
		VECTOR = new int[TAM];
	}

	~XVector() {
		delete[] VECTOR;
	}

	void expand() {

		int* VECTOR_LONG = new int[TAM * 2];

		int* copy = VECTOR;
		int* paste = VECTOR_LONG;

		for (int i = 0; i < ELEM; i++) {

			*paste = *copy;

			paste++;
			copy++;

		}

		int* tmp = VECTOR;
		VECTOR = VECTOR_LONG;

		delete[] tmp;

		TAM *= 2;
	}

	void colapse() {

		int* VECTOR_SHORT = new int[TAM / 2];
		int* copy = VECTOR;
		int* paste = VECTOR_SHORT;

		for (int i = 0; i < ELEM; i++) {
			*paste = *copy;
			paste++;
			copy++;
		}

		int* TMP = VECTOR;
		VECTOR = VECTOR_SHORT;

		delete[] TMP;

		TAM /= 2;
	}

	void push_back(int v) {

		int* p = VECTOR + ELEM;
		int* fin = VECTOR + TAM;

		if (p == fin) {
			expand();
			cout << "EXPAND! BACK" << endl;
			p = VECTOR + ELEM;
		}

		*p = v;

		ELEM++;
	}

	void push_front(int v) {

		int* p = VECTOR + ELEM;
		int* fin = VECTOR + TAM;

		if (ELEM == 0) {
			*p = v;
		}
		else if (p == fin) {
			expand();
			cout << "EXPAND! FRONT" << endl;

			p = VECTOR + ELEM;
		}

		while (VECTOR < p) {
			*p = *(p - 1);
			p--;
		}

		*VECTOR = v;

		ELEM++;

	}


	void pop_back() {

		if (ELEM == 0) {
			cout << "IMPOSIBLE RETIRAR 0 ELEMENTOS - BACK" << endl;
			return;
		}

		ELEM--;

		if (TAM > TAM_LIMIT && ELEM == (TAM / 4)) {
			colapse();
			cout << "COLAPSE! - BACK" << endl;
		}
	}

	void pop_front() {

		if (ELEM == 0) {
			cout << "IMPOSIBLE RETIRAR 0 ELEMENTOS - FRONT" << endl;
			return;
		}

		int* p = VECTOR;
		int* fin = VECTOR + ELEM - 1;

		while (p < fin) {

			*p = *(p + 1);
			p++;
		}

		ELEM--;

		if (TAM > TAM_LIMIT && ELEM == (TAM / 4)) {
			colapse();
			cout << "COLAPSE! - FRONT " << endl;
		}

	}

	int& operator[](int i) {

		static int error = -1;

		if (i >= 0 && i < ELEM) {
			return *(VECTOR + i);
		}
		else {
			cout << "FUERA DE LIMITE [" << i << "] no existe en el vector" << endl;
			return error;
		}
	}

	int& front() {
		static int error = -1;

		if (ELEM == 0) {
			cout << "NO HAY ELEMENTOS" << endl;
			return error;
		}
		else {
			return *VECTOR;
		}
	}

	int& back() {
		static int error = -1;

		if (ELEM == 0) {
			cout << "NO HAY ELEMENTOS" << endl;
			return error;
		}
		else {
			return *(VECTOR + ELEM - 1);
		}
	}


	void print() {
		int* p = VECTOR;

		cout << "TAM = " << TAM << endl;
		cout << "[ ";
		for (int i = 0; i < TAM; i++) {

			if (i < ELEM) {
				cout << *p << " ";
			}
			else {
				cout << "- ";
			}

			p++;
		}
		cout << "]";
		cout << endl;
		cout << "-------------------------------" << endl;
	}

};

int main() {

	XVector v(4);
	int acumposi = 0;
	for (int i = 0; i < 17; i++) {
		acumposi += 10;
		v.push_back(acumposi);
		v.print();

	}

	int acumnega = 0;
	for (int i = 0; i < 17; i++) {
		acumnega -= 10;
		v.push_front(acumnega);
		v.print();

	}
	cout << "FRONT -> " << v.front() << endl;
	cout << "BACK -> " << v.back() << endl;


	for (int i = 0; i < 17; i++) {

		v.pop_back();
		v.print();

	}

	for (int i = 0; i < 14; i++) {

		v.pop_front();
		v.print();

	}

	v[1] = 1000;
	v.print();

	cout << "FRONT -> " << v.front() << endl;
	cout << "BACK -> " << v.back() << endl;

}
*/


/*------------------------------------------------------------------------------------------------------------------------------------------------------------*/


//VECTOR CON INDICES.
/*
#include <iostream>
using namespace std;
// VECTOR CON INDICES

class XVECTOR {

private:
	int TAM;
	int TAM_LIMIT;
	int ELEM;
	int* VECTOR;

public:

	XVECTOR(int t) {
		TAM = t;
		TAM_LIMIT = 2;
		ELEM = 0; 
		VECTOR = new int[TAM];
	}

	~XVECTOR() {
		delete[] VECTOR;
	}

	void expand() {
		int* VECTOR_LONG = new int[TAM * 2];

		for (int i = 0; i < ELEM;i++) {
			VECTOR_LONG[i] = VECTOR[i];
		}

		int* TMP = VECTOR;
		VECTOR = VECTOR_LONG;

		delete[] TMP;

		TAM *= 2;
	}

	void colapse() {

		int* VECTOR_SHORT = new int[TAM / 2];

		for (int i = 0; i < ELEM; i++) {
			VECTOR_SHORT[i] = VECTOR[i]; // manda error (no deberia)
		}

		int* TMP = VECTOR;
		VECTOR = VECTOR_SHORT;

		delete[] TMP;

		TAM /= 2;
	}

	void pop_back() {

		if (ELEM == 0) {
			cout << "Hay cero elementos! no puedo POP_BACK" << endl;
			return;
		}

		if (TAM >= TAM_LIMIT && ELEM == (TAM / 4)) {
			colapse();
		}

		ELEM--;
	}

	void pop_front() {

		if (ELEM == 0) {
			cout << "Hay cero elementos! no puedo POP_FRONT" << endl;
			return;
		}

		if (TAM >= TAM_LIMIT && ELEM == (TAM / 4)) {
			colapse();
		}

		int inicio = 0; int fin = ELEM - 1;

		while (inicio < fin) {
			VECTOR[inicio] = VECTOR[inicio + 1];
			inicio++;
		}

		ELEM--;
	}

	void push_back(int data) {

		if (ELEM == TAM) {
			expand();
		}

		VECTOR[ELEM] = data;

		ELEM++;

	}

	void push_front(int data) {
		
		if (ELEM == 0) {
			VECTOR[ELEM] = data;
		}

		if (ELEM == TAM) {
			expand();
		}

		int inicio = 0; int fin = ELEM - 1;

		while (inicio <= fin) {
			VECTOR[fin + 1] = VECTOR[fin];
			fin--;
		}

		VECTOR[inicio] = data;

		ELEM++;
	}

	int& operator[] (int i) {

		static int error = -1;

		if (i >= 0 && i < ELEM) {
			return VECTOR[i];
		}
		else {
			return error;
		}
	}

	int& front() {
		static int error = -1;
		if (ELEM > 0) {
			return VECTOR[0];
		}
		else {
			return error;
		}
		
	}

	int& back() {

		static int error = -1;
		if (ELEM > 0) {
			return VECTOR[ELEM - 1];
		}
		else {
			return error;
		}
		
	}

	void print() {

		cout << "TAM = " << TAM << "  ---"<<"  ELEM = "<< ELEM << endl;
		cout << "[ ";
		for (int i = 0; i < TAM; i++) {

			if (i < ELEM) {
				cout << VECTOR[i] << " ";
			}
			else {
				cout <<" -";
			}
		}
		cout << " ]"<<endl;
		cout << "-------------------------------------------"<< endl;

	}

};



int main() {

	cout << "===== push_back =====" << endl;
	{
		XVECTOR v(2); cout << "-- vacio" << endl;
		cout << "Esperado: TAM = 2, ELEM = 1, contenido: 1" << endl;
		v.push_back(1); v.print();
	}
	{
		XVECTOR v(2); v.push_back(1); cout << "-- 1 elemento" << endl;
		cout << "Esperado: TAM = 2, ELEM = 2, contenido: 1 2" << endl;
		v.push_back(2); v.print();
	}
	{
		XVECTOR v(2); v.push_back(1); v.push_back(2); cout << "-- lleno" << endl;
		cout << "Esperado: TAM = 4, ELEM = 3, contenido: 1 2 3" << endl;
		v.push_back(3); v.print();
	}

	cout << "===== push_front =====" << endl;
	{
		XVECTOR v(2); cout << "-- vacio" << endl;
		cout << "Esperado: TAM = 2, ELEM = 1, contenido: 1" << endl;
		v.push_front(1); v.print();
	}
	{
		XVECTOR v(2); v.push_back(1); cout << "-- 1 elemento" << endl;
		cout << "Esperado: TAM = 2, ELEM = 2, contenido: 2 1" << endl;
		v.push_front(2); v.print();
	}
	{
		XVECTOR v(2); v.push_back(1); v.push_back(2); cout << "-- lleno" << endl;
		cout << "Esperado: TAM = 4, ELEM = 3, contenido: 3 1 2" << endl;
		v.push_front(3); v.print();
	}

	cout << "===== pop_back =====" << endl;
	{
		XVECTOR v(2); cout << "-- vacio" << endl;
		cout << "Esperado: aviso de cero elementos, TAM = 2, ELEM = 0, sin contenido" << endl;
		v.pop_back(); v.print();
	}
	{
		XVECTOR v(2); v.push_back(1); cout << "-- 1 elemento" << endl;
		cout << "Esperado: TAM = 2, ELEM = 0, sin contenido" << endl;
		v.pop_back(); v.print();
	}
	{
		XVECTOR v(2); v.push_back(1); v.push_back(2); cout << "-- lleno" << endl;
		cout << "Esperado: TAM = 2, ELEM = 1, contenido: 1" << endl;
		v.pop_back(); v.print();
	}

	cout << "===== pop_front =====" << endl;
	{
		XVECTOR v(2); cout << "-- vacio" << endl;
		cout << "Esperado: aviso de cero elementos, TAM = 2, ELEM = 0, sin contenido" << endl;
		v.pop_front(); v.print();
	}
	{
		XVECTOR v(2); v.push_back(1); cout << "-- 1 elemento" << endl;
		cout << "Esperado: TAM = 2, ELEM = 0, sin contenido" << endl;
		v.pop_front(); v.print();
	}
	{
		XVECTOR v(2); v.push_back(1); v.push_back(2); cout << "-- lleno" << endl;
		cout << "Esperado: TAM = 2, ELEM = 1, contenido: 2" << endl;
		v.pop_front(); v.print();
	}

	cout << "===== operator[] =====" << endl;
	{
		XVECTOR v(2); cout << "-- vacio" << endl;
		cout << "Esperado: v[0] = -1" << endl;
		cout << "Resultado: v[0] = " << v[0] << endl;
	}
	{
		XVECTOR v(2); v.push_back(1); cout << "-- 1 elemento" << endl;
		cout << "Esperado: v[0] = 1   v[1] = -1" << endl;
		cout << "Resultado: v[0] = " << v[0] << "   v[1] = " << v[1] << endl;
	}
	{
		XVECTOR v(2); v.push_back(1); v.push_back(2); cout << "-- lleno" << endl;
		cout << "Esperado: v[0] = 1   v[1] = 2   v[2] = -1" << endl;
		cout << "Resultado: v[0] = " << v[0] << "   v[1] = " << v[1] << "   v[2] = " << v[2] << endl;
	}

	cout << "===== front =====" << endl;
	{
		XVECTOR v(2); cout << "-- vacio" << endl;
		cout << "Esperado: front = -1" << endl;
		cout << "Resultado: front = " << v.front() << endl;
	}
	{
		XVECTOR v(2); v.push_back(1); cout << "-- 1 elemento" << endl;
		cout << "Esperado: front = 1" << endl;
		cout << "Resultado: front = " << v.front() << endl;
	}
	{
		XVECTOR v(2); v.push_back(1); v.push_back(2); cout << "-- lleno" << endl;
		cout << "Esperado: front = 1" << endl;
		cout << "Resultado: front = " << v.front() << endl;
	}

	cout << "===== back =====" << endl;
	{
		XVECTOR v(2); v.push_back(1); cout << "-- 1 elemento" << endl;
		cout << "Esperado: back = 1" << endl;
		cout << "Resultado: back = " << v.back() << endl;
	}
	{
		XVECTOR v(2); v.push_back(1); v.push_back(2); cout << "-- lleno" << endl;
		cout << "Esperado: back = 2" << endl;
		cout << "Resultado: back = " << v.back() << endl;
	}
	{
		XVECTOR v(2); cout << "-- vacio" << endl;
		cout << "Esperado: back = -1" << endl;
		cout << "Resultado: back = " << v.back() << endl;
	}

	return 0;
}
*/





/*------------------------------------------------------------------------------------------------------------------------------------------------------------*/






/*

// Vector circular (inicio + tamaño + módulo): push_front y pop_front en O(1) y todo lo demas.
// claor que... expand y colpse no son O(1)

#include <iostream>
using namespace std;

class XVECTORCIRULAR {

private:
	int TAM;
	int TAM_LIMIT;
	int ELEM;
	int inicio;
	int* VECTOR;
public:

	XVECTORCIRULAR(int t) {
		TAM = t;
		TAM_LIMIT = 4;
		ELEM = 0;
		inicio = 0;
		VECTOR = new int[TAM];
	}

	~XVECTORCIRULAR() {
		delete[] VECTOR;
	}


	void expand() {

		int* VECTOR_LONG = new int[TAM * 2];

		for (int i = 0; i < ELEM; i++) {
			VECTOR_LONG[i] = VECTOR[(inicio + i) % TAM];
		}

		int* TMP = VECTOR;
		VECTOR = VECTOR_LONG;

		delete[] TMP;

		TAM *= 2;
		inicio = 0;
	}

	void colapse() {

		int* VECTOR_SHORT = new int[TAM / 2];

		for (int i = 0; i < ELEM; i++) {
			VECTOR_SHORT[i] = VECTOR[(inicio + i) % TAM];
		}

		int* TMP = VECTOR;
		VECTOR = VECTOR_SHORT;

		delete[] TMP;

		TAM /= 2;
		inicio = 0;
	}


	void push_front(int data) {

		if (ELEM == TAM) {
			cout << "Expand! front" << endl;
			expand();
		}

		inicio = (inicio + (TAM - 1)) % TAM;

		VECTOR[inicio] = data;

		ELEM++;

	}

	void push_back(int data) {

		if (ELEM == TAM) {
			cout << "Expand! back" << endl;
			expand();
		}

		int back = (inicio + ELEM) % TAM;

		VECTOR[back] = data;

		ELEM++;
	}

	void pop_front() {

		if (ELEM == 0) {
			cout << "0 ELEMENTOS - IMPOSIBLE RETIRAR" << endl;
			return;
		}

		inicio = (inicio + 1) % TAM;
		ELEM--;

		if (TAM / 2 >= TAM_LIMIT && ELEM == TAM / 4) {
			cout << "Colapse! front" << endl;
			colapse();
		}
	}

	void pop_back() {

		if (ELEM == 0) {
			cout << "0 ELEMENTOS - IMPOSIBLE RETIRAR" << endl;
			return;
		}

		ELEM--;

		if (TAM / 2 >= TAM_LIMIT && ELEM == TAM / 4) {
			cout << "Colapse! back" << endl;
			colapse();
		}
	}

	void print() {
		int inicio_guia = inicio;

		if (ELEM == 0) {
			cout << "[ vacio ]" << endl;
			return;
		}
		cout << "[ ";
		for (int i = 0; i < TAM; i++) {
			if (i < ELEM) {
				cout << VECTOR[(inicio_guia + i) % TAM] << " ";
			}
			else {
				cout << "- ";
			}
		}
		cout << "]";
		cout << endl;
	}


	int& operator[](int i) {

		static int error = -1;
		int inicio_casilla = inicio;
		if (i >= 0 && i < ELEM) {
			return VECTOR[(inicio_casilla + i) % TAM];
		}
		else {
			cout << "Indice fuera de rango" << endl;
			return error;
		}
	}

	int& front() {
		static int error = -1;
		if (ELEM > 0) {
			return VECTOR[inicio];
		}
		else {
			cout << "CERO elementos que mostrar" << endl;
			return error;
		}

	}

	int& back() {
		static int error = -1;
		if (ELEM > 0) {
			return VECTOR[(inicio + (ELEM - 1)) % TAM];
		}
		else {
			cout << "CERO elementos que mostrar" << endl;
			return error;
		}

	}

};



int main() {
	cout << "--- Expand por push_back con la fila dando la vuelta ---" << endl;
	XVECTORCIRULAR a(4);
	a.push_front(1);
	a.push_front(2);
	a.push_back(3);
	a.push_back(4);
	a.print();
	a.push_back(5);
	a.print();

	cout << "--- Expand por push_front con la fila dando la vuelta ---" << endl;
	XVECTORCIRULAR b(4);
	b.push_back(1);
	b.push_back(2);
	b.push_front(3);
	b.push_front(4);
	b.print();
	b.push_front(5);
	b.print();

	cout << "--- Colapse por pop_front ---" << endl;
	XVECTORCIRULAR c(4);
	for (int i = 1; i <= 8; i++) {
		c.push_back(i);
	}
	c.print();
	for (int i = 0; i < 6; i++) {
		c.pop_front();
		c.print();
	}
	c.push_front(100);
	c.push_back(200);
	c.print();

	cout << "--- Colapse por pop_back ---" << endl;
	XVECTORCIRULAR d(4);
	for (int i = 1; i <= 8; i++) {
		d.push_front(i);
	}
	d.print();
	for (int i = 0; i < 6; i++) {
		d.pop_back();
		d.print();
	}
	d.push_front(100);
	d.push_back(200);
	d.print();

	cout << "--- Piso ---" << endl;
	XVECTORCIRULAR e(4);
	e.push_back(1);
	e.push_back(2);
	e.pop_front();
	e.print();

	return 0;
}


*/




/*------------------------------------------------------------------------------------------------------------------------------------------------------------*/


/*

// STACK O(1) papu

#include <iostream>
using namespace std;

class STACK {

private:

	int TAM;
	int ELEM;
	int* PILA;

	void expand() {
		int* PILA_LONG = new int[TAM * 2];

		for (int i = 0; i < ELEM; i++) {
			PILA_LONG[i] = PILA[i];
		}

		int* TMP = PILA;
		PILA = PILA_LONG;

		delete[] TMP;

		TAM *= 2;
	}

public:

	STACK() {
		TAM = 5;
		ELEM = 0;
		PILA = new int[TAM];
	}

	~STACK() {
		delete[] PILA;
	}

	void push(int data) {

		if (ELEM == TAM) {
			expand();
			cout << "expand!" << endl;
		}

		PILA[ELEM] = data;
		ELEM++;
	}

	void pop() {
		if (ELEM == 0) {
			cout << "No hay elementos en la pila para POP" << endl;
			return; 
		}
		ELEM--;
	}

	int& top() {
		static int error = -1;
		if (ELEM > 0) {
			return PILA[ELEM - 1];
		}
		else {
			cout << "No hay elementos en la pila" << endl;
			return error;
		}
	}

	int size() {
		return ELEM;
	}

	bool empty() {
		if (ELEM == 0) {
			return true;
		}
		else {
			return false;
		}
	}



	void print() {

		cout << "[ ";

		for (int i = 0; i < TAM; i++) {

			if (i < ELEM) {
				cout << PILA[i] << " ";
			}
			else {
				cout << "- ";
			}

		}
		cout << "] " << endl;

	}
};



int main() {
	cout << "--- Test 1: llenar y expand ---" << endl;
	STACK a;
	for (int i = 1; i <= 5; i++) {
		a.push(i);
	}
	a.print();
	a.push(6);
	a.print();
	cout << "top: " << a.top() << "  size: " << a.size() << "  empty: " << a.empty() << endl;

	cout << "--- Test 2: vaciar y pasarse ---" << endl;
	for (int i = 0; i < 6; i++) {
		a.pop();
	}
	cout << "size: " << a.size() << "  empty: " << a.empty() << endl;
	a.pop();
	cout << "top: " << a.top() << endl;

	cout << "--- Test 3: reutilizar despues de vaciar ---" << endl;
	a.push(7);
	a.push(8);
	a.print();
	cout << "top: " << a.top() << "  size: " << a.size() << endl;

	cout << "--- Test 4: muchos elementos ---" << endl;
	STACK b;
	for (int i = 0; i < 100; i++) {
		b.push(i);
	}
	for (int i = 0; i < 50; i++) {
		b.pop();
	}
	cout << "top: " << b.top() << "  size: " << b.size() << endl;

	return 0;
}

*/





/*------------------------------------------------------------------------------------------------------------------------------------------------------------*/





/*

// COLA o QUEUE en tiempo O(1).

#include <iostream>
using namespace std;

class QUEUE {

private:
	int TAM;
	int ELEM;
	int inicio;
	int* COLA;

	void expand() {
		int* COLA_LONG = new int[TAM * 2];

		for (int i = 0; i < ELEM; i++) {
			COLA_LONG[i] = COLA[(inicio + i) % TAM];
		}

		int* TMP = COLA;
		COLA = COLA_LONG;
		delete[] TMP;

		TAM *= 2;
		inicio = 0;
	}


public:


	QUEUE() {
		TAM = 4;
		ELEM = 0;
		inicio = 0;
		COLA = new int[TAM];
	}

	~QUEUE() {
		delete[] COLA;
	}

	void push(int data) {
		if (TAM == ELEM) {
			expand();
		}

		int back = (inicio + ELEM) % TAM;

		COLA[back] = data;

		ELEM++;
	}

	void pop() {
		if (ELEM == 0) {
			return;
		}

		inicio = (inicio + 1) % TAM;
		ELEM--;
	}


	int& front() {
		static int no_datos = -1;
		if (ELEM > 0) {
			return COLA[inicio];
		}
		else {
			return no_datos;
		}
	}

	int& back() {
		static int no_datos = -1;
		if (ELEM > 0) {
			return COLA[(inicio + (ELEM - 1)) % TAM];
		}
		else {
			return no_datos;
		}
	}

	int size() {
		return ELEM;
	}

	bool empty() {
		if (ELEM == 0) {
			return true;
		}
		else {
			return false;
		}
	}


	void print() {
		cout << "[ ";
		for (int i = 0; i < TAM; i++) {

			if (i < ELEM) {
				cout << COLA[(inicio + i) % TAM]<<" ";
			}
			else {
				cout << "- ";
			}
		}
		cout << "]" << endl;
	}
};


int main() {
	std::cout << "--- Test 1 ---\n";
	{
		QUEUE q;
		q.push(10);
		std::cout << "empty: " << q.empty() << "  size: " << q.size()
			<< "  front: " << q.front() << "  back: " << q.back() << "\n";
	}

	std::cout << "--- Test 2 ---\n";
	{
		QUEUE q;
		q.push(1);
		q.push(2);
		q.push(3);
		std::cout << "size: " << q.size() << "  front: " << q.front()
			<< "  back: " << q.back() << "\n";
		q.pop();
		std::cout << "pop -> size: " << q.size() << "  front: " << q.front()
			<< "  back: " << q.back() << "\n";
		q.pop();
		std::cout << "pop -> size: " << q.size() << "  front: " << q.front()
			<< "  back: " << q.back() << "\n";
	}

	std::cout << "--- Test 3 ---\n";
	{
		QUEUE q;
		for (int i = 0; i < 10; i++) q.push(i);
		std::cout << "size: " << q.size() << "  front: " << q.front()
			<< "  back: " << q.back() << "\n";
		int sum = 0;
		bool fifo = true;
		for (int i = 0; i < 10; i++) {
			if (q.front() != i) fifo = false;
			sum += q.front();
			q.pop();
		}
		std::cout << "fifo: " << fifo << "  sum: " << sum
			<< "  empty: " << q.empty() << "\n";
	}

	std::cout << "--- Test 4 ---\n";
	{
		QUEUE q;
		q.push(5);
		q.pop();
		std::cout << "empty: " << q.empty() << "  size: " << q.size() << "\n";
		q.push(7);
		q.push(8);
		std::cout << "size: " << q.size() << "  front: " << q.front()
			<< "  back: " << q.back() << "\n";
	}

	std::cout << "--- Test 5 ---\n";
	{
		QUEUE q;
		for (int i = 0; i < 50; i++) {
			q.push(i);
			q.push(i + 100);
			q.pop();
		}
		std::cout << "size: " << q.size() << "  front: " << q.front()
			<< "  back: " << q.back() << "\n";
	}

	return 0;
}

*/




/*------------------------------------------------------------------------------------------------------------------------------------------------------------*/




/*

#include <iostream>
using namespace std;


//Preg xqueue 2026-1
//- Considere el programa de base preg_xqueue.cpp, que contiene una clase XQueue
// (cola/queue FIFO de enteros) con sus métodos vacíos.
//- Se pide implementar el constructor, el destructor y los métodos push, pop, front,
//  back, size y empty, de tal manera que la función main funcione correctamente.
//- No se puede usar contenedores de std (vector, list, deque, queue, etc.).
//- Todas las operaciones deben ser O(1).
//- La función main no debe ser modificada.


class XQueue
{
public:
    XQueue()
    {
        TAM = 20;
        ELEM = 0;
        inicio = 0;
        COLA = new int[TAM];
    }

    ~XQueue()
    {
        delete[] COLA;
    }

    // Inserta un valor al final de la cola.
    void push(int value)
    {

        if (ELEM == TAM) {
            expand();
        }

        int back = (inicio + ELEM) % TAM;

        COLA[back] = value;

        ELEM++;

    }

    // Elimina el elemento que está al frente de la cola.
    void pop()
    {
        if (ELEM == 0) {
            //cout << "SIN ELEMENTOS" << endl;
            return;
        }

        inicio = (inicio + 1) % TAM;

        ELEM--;

    }

    // Retorna el elemento que está al frente de la cola.
    int front()
    {
        if (ELEM > 0) {
            return COLA[inicio];
        }
        else {
            return 0;
        }
    }

    // Retorna el elemento que está al final de la cola.
    int back()
    {
        if (ELEM > 0) {
            return COLA[(inicio + (ELEM - 1)) % TAM];
        }
        else {
            return 0;
        }
    }

    // Retorna la cantidad de elementos de la cola.
    int size()
    {
        return ELEM;
    }

    // Retorna true si la cola no tiene elementos.
    bool empty()
    {
        if (ELEM == 0) {
            return true;
        }
        else {
            return false;
        }
        
    }

private:
    // declaracion de datos de la cola aqui

    int TAM;
    int ELEM;
    int inicio;
    int* COLA;

    //extra de fernando por si, el tam inicial no da.

    void expand() {
        int* COLA_LONG = new int[TAM * 2];
        for (int i = 0; i < ELEM; i++) {
            COLA_LONG[i] = COLA[(inicio + i) % TAM];
        }
        int* TMP = COLA;
        COLA = COLA_LONG;
        delete[] TMP;

        TAM *= 2;
        inicio = 0;
    }

};

int main() {
    // Test 1: un elemento
    std::cout << "--- Test 1 ---\n";
    {
        XQueue q;
        q.push(10);
        std::cout << "empty: " << q.empty() << "  size: " << q.size()
            << "  front: " << q.front() << "  back: " << q.back() << "\n";
        // esperado: empty: 0  size: 1  front: 10  back: 10
    }

    // Test 2: tres elementos y dos pop
    std::cout << "--- Test 2 ---\n";
    {
        XQueue q;
        q.push(1);
        q.push(2);
        q.push(3);
        std::cout << "size: " << q.size() << "  front: " << q.front()
            << "  back: " << q.back() << "\n";
        q.pop();
        std::cout << "pop -> size: " << q.size() << "  front: " << q.front()
            << "  back: " << q.back() << "\n";
        q.pop();
        std::cout << "pop -> size: " << q.size() << "  front: " << q.front()
            << "  back: " << q.back() << "\n";
        // esperado: size: 3  front: 1  back: 3
        //           pop -> size: 2  front: 2  back: 3
        //           pop -> size: 1  front: 3  back: 3
    }

    // Test 3: 10 elementos, se retiran en orden FIFO
    std::cout << "--- Test 3 ---\n";
    {
        XQueue q;
        for (int i = 0; i < 10; i++) q.push(i);
        std::cout << "size: " << q.size() << "  front: " << q.front()
            << "  back: " << q.back() << "\n";
        int sum = 0;
        bool fifo = true;
        for (int i = 0; i < 10; i++) {
            if (q.front() != i) fifo = false;
            sum += q.front();
            q.pop();
        }
        std::cout << "fifo: " << fifo << "  sum: " << sum
            << "  empty: " << q.empty() << "\n";
        // esperado: size: 10  front: 0  back: 9
        //           fifo: 1  sum: 45  empty: 1
    }

    // Test 4: reutilizar la cola despues de vaciarla
    std::cout << "--- Test 4 ---\n";
    {
        XQueue q;
        q.push(5);
        q.pop();
        std::cout << "empty: " << q.empty() << "  size: " << q.size() << "\n";
        q.push(7);
        q.push(8);
        std::cout << "size: " << q.size() << "  front: " << q.front()
            << "  back: " << q.back() << "\n";
        // esperado: empty: 1  size: 0
        //           size: 2  front: 7  back: 8
    }

    // Test 5: push y pop intercalados (dos push por cada pop)
    std::cout << "--- Test 5 ---\n";
    {
        XQueue q;
        for (int i = 0; i < 50; i++) {
            q.push(i);
            q.push(i + 100);
            q.pop();
        }
        std::cout << "size: " << q.size() << "  front: " << q.front()
            << "  back: " << q.back() << "\n";
        // esperado: size: 50  front: 25  back: 149
    }

    return 0;
}

*/



/*------------------------------------------------------------------------------------------------------------------------------------------------------------*/

// FICHA 2 VECTORES TERMINADA...