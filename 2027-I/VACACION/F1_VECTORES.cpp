#include <iostream>
using namespace std;


//FICHA 2
//VECTOR CON PUNTEROS.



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