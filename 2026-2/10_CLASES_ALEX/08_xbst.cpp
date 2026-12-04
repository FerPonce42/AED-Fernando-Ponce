
#include <iostream>
#include <stack>
#include <utility>
#include <initializer_list>

using namespace std;


//----------------------ESTRUCTURA DEL NODO----------------------

struct Node {

    int value;
    Node* nodes[2];

    Node(int v) {
        value = v;
        nodes[0] = nullptr;
        nodes[1] = nullptr;
    }

};


//----------------------ARBOL BINARIO DE BUSQUEDA----------------------

class CBinTree {

private:

    Node* root;

    // Liberar memoria recursivamente
    void destruir(Node* n) {

        if (n == nullptr) {
            return;
        }

        destruir(n->nodes[0]);
        destruir(n->nodes[1]);

        delete n;
    }


    //----------------------RECORRIDOS RECURSIVOS----------------------

    void inorden_r(Node* n) {

        if (n == nullptr) {
            return;
        }

        inorden_r(n->nodes[0]);

        cout << n->value << " ";

        inorden_r(n->nodes[1]);
    }


    void preorden_r(Node* n) {

        if (n == nullptr) {
            return;
        }

        cout << n->value << " ";

        preorden_r(n->nodes[0]);

        preorden_r(n->nodes[1]);
    }


    void postorden_r(Node* n) {

        if (n == nullptr) {
            return;
        }

        postorden_r(n->nodes[0]);

        postorden_r(n->nodes[1]);

        cout << n->value << " ";
    }


    void reverse_r(Node* n) {

        if (n == nullptr) {
            return;
        }

        reverse_r(n->nodes[1]);

        cout << n->value << " ";

        reverse_r(n->nodes[0]);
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


    //----------------------OPERACIONES BASICAS----------------------

    bool find(int x, Node**& p) {

        for (p = &root; *p && (*p)->value != x;
             p = &((*p)->nodes[x > (*p)->value]));

        return *p && (*p)->value == x;
    }


    bool ins(int x) {

        Node** p;

        if (find(x, p)) {
            return false;
        }

        *p = new Node(x);

        return true;
    }


    void ins(initializer_list<int> values) {

        for (int x : values) {
            ins(x);
        }
    }


    bool rem(int x) {

        Node** p;

        Node** cand;

        Node* tmp = nullptr;


        if (!find(x, p)) {
            return false;
        }


        // Caso 2 hijos
        if ((*p)->nodes[0] != nullptr &&
            (*p)->nodes[1] != nullptr) {

            cand = &((*p)->nodes[0]);

            while ((*cand)->nodes[1] != nullptr) {
                cand = &((*cand)->nodes[1]);
            }

            (*p)->value = (*cand)->value;

            p = cand;
        }


        // Caso 1 hijo o 0 hijos
        tmp = *p;

        *p = tmp->nodes[tmp->nodes[0] == nullptr];

        delete tmp;

        return true;
    }


    //----------------------RECORRIDOS CON STACK----------------------

    void inorden_stack() {

        Node* p = root;

        stack<Node*> pila;

        while (p != nullptr || !pila.empty()) {

            while (p != nullptr) {

                pila.push(p);

                p = p->nodes[0];
            }

            p = pila.top();

            cout << p->value << " ";

            pila.pop();

            p = p->nodes[1];
        }

        cout << endl;
    }


    void preorden_stack() {

        Node* p = root;

        stack<Node*> pila;

        while (p != nullptr || !pila.empty()) {

            while (p != nullptr) {

                cout << p->value << " ";

                pila.push(p);

                p = p->nodes[0];
            }

            p = pila.top();

            pila.pop();

            p = p->nodes[1];
        }

        cout << endl;
    }


    void postorden_stack() {

        Node* p = root;

        Node* ultimo = nullptr;

        stack<Node*> pila;

        while (p != nullptr || !pila.empty()) {

            while (p != nullptr) {

                pila.push(p);

                p = p->nodes[0];
            }

            p = pila.top();

            if (p->nodes[1] == nullptr ||
                p->nodes[1] == ultimo) {

                cout << p->value << " ";

                ultimo = p;

                pila.pop();

                p = nullptr;

            } else {

                p = p->nodes[1];
            }
        }

        cout << endl;
    }


    void reverse_stack() {

        Node* p = root;

        stack<Node*> pila;

        while (p != nullptr || !pila.empty()) {

            while (p != nullptr) {

                pila.push(p);

                p = p->nodes[1];
            }

            p = pila.top();

            cout << p->value << " ";

            pila.pop();

            p = p->nodes[0];
        }

        cout << endl;
    }


    //----------------------RECORRIDOS CON ESTADOS----------------------

    void inorden_s() {

        Node* p = root;

        stack<pair<Node*, int>> pila;

        while (p != nullptr || !pila.empty()) {

            if (p != nullptr) {

                pila.push({p, 0});

                p = nullptr;
            }

            auto par = pila.top();

            pila.pop();

            switch (par.second) {

                case 0:

                    pila.push({par.first, 1});

                    p = par.first->nodes[0];

                    break;

                case 1:

                    cout << par.first->value << " ";

                    pila.push({par.first, 2});

                    p = par.first->nodes[1];

                    break;

                case 2:

                    break;
            }
        }

        cout << endl;
    }


    void preorden_s() {

        Node* p = root;

        stack<pair<Node*, int>> pila;

        while (p != nullptr || !pila.empty()) {

            if (p != nullptr) {

                pila.push({p, 0});

                p = nullptr;
            }

            auto par = pila.top();

            pila.pop();

            switch (par.second) {

                case 0:

                    cout << par.first->value << " ";

                    pila.push({par.first, 1});

                    p = par.first->nodes[0];

                    break;

                case 1:

                    pila.push({par.first, 2});

                    p = par.first->nodes[1];

                    break;

                case 2:

                    break;
            }
        }

        cout << endl;
    }


    void postorden_s() {

        Node* p = root;

        stack<pair<Node*, int>> pila;

        while (p != nullptr || !pila.empty()) {

            if (p != nullptr) {

                pila.push({p, 0});

                p = nullptr;
            }

            auto par = pila.top();

            pila.pop();

            switch (par.second) {

                case 0:

                    pila.push({par.first, 1});

                    p = par.first->nodes[0];

                    break;

                case 1:

                    pila.push({par.first, 2});

                    p = par.first->nodes[1];

                    break;

                case 2:

                    cout << par.first->value << " ";

                    break;
            }
        }

        cout << endl;
    }


    void reverse_s() {

        Node* p = root;

        stack<pair<Node*, int>> pila;

        while (p != nullptr || !pila.empty()) {

            if (p != nullptr) {

                pila.push({p, 0});

                p = nullptr;
            }

            auto par = pila.top();

            pila.pop();

            switch (par.second) {

                case 0:

                    pila.push({par.first, 1});

                    p = par.first->nodes[1];

                    break;

                case 1:

                    cout << par.first->value << " ";

                    pila.push({par.first, 2});

                    p = par.first->nodes[0];

                    break;

                case 2:

                    break;
            }
        }

        cout << endl;
    }


    //----------------------RECORRIDOS RECURSIVOS PUBLICOS----------------------

    void inorden_r() {

        inorden_r(root);

        cout << endl;
    }


    void preorden_r() {

        preorden_r(root);

        cout << endl;
    }


    void postorden_r() {

        postorden_r(root);

        cout << endl;
    }


    void reverse_r() {

        reverse_r(root);

        cout << endl;
    }


    //----------------------IMPRESION----------------------

    void print() {

        cout << "inorder: ";

        inorden_r();

    }


    /*----------------------RECORRIDOS----------------------*/
    /*------------------------------------------------------------------------------------*/

    /*
    
                     CASE 0       CASE 1       CASE 2

    INORDEN          IZQUIERDA     IMPRIMIR      DERECHA
    PREORDEN         IMPRIMIR      IZQUIERDA     DERECHA
    POSTORDEN        IZQUIERDA     DERECHA       IMPRIMIR
    REVERSE          DERECHA       IMPRIMIR      IZQUIERDA

    */

    /*------------------------------------------------------------------------------------*/

    // MAX NIVEL

    /*

    de forma con cola: se imprimmien hijos y asi


    de forma recursiva.
    void maxh(Node* n, int h, int & mh){

        if(!n PTHREAD_RECURSIVE_MUTEX_INITIALIZERmaxh has_faceth +1 , mh)


    }


    ni el coso tiene nulllo

    el nodo 1...?


    que?
    int maxh(Nodo*  n){

        if(n == null){
            return 0;
        }

        int  l, r;

        l = maxh(n->left);
        r = maxh(n->right);

        return max(l,r) + 1 ;

    }

    */

};


//----------------------MAIN----------------------

int main() {

    CBinTree t;

    t.ins(40);
    t.ins(20);
    t.ins(60);
    t.ins(20);
    t.ins(10);
    t.ins(30);
    t.ins(25);
    t.ins(50);
    t.ins(70);


    cout << "INORDEN RECURSIVO: ";
    t.inorden_r();

    cout << "PREORDEN RECURSIVO: ";
    t.preorden_r();

    cout << "POSTORDEN RECURSIVO: ";
    t.postorden_r();

    cout << "REVERSE RECURSIVO: ";
    t.reverse_r();


    cout << "\nINORDEN STACK: ";
    t.inorden_stack();

    cout << "PREORDEN STACK: ";
    t.preorden_stack();

    cout << "POSTORDEN STACK: ";
    t.postorden_stack();

    cout << "REVERSE STACK: ";
    t.reverse_stack();


    cout << "\nINORDEN ESTADOS: ";
    t.inorden_s();

    cout << "PREORDEN ESTADOS: ";
    t.preorden_s();

    cout << "POSTORDEN ESTADOS: ";
    t.postorden_s();

    cout << "REVERSE ESTADOS: ";
    t.reverse_s();


    cout << "\nPRUEBAS DE ELIMINACION:\n";

    cout << "Eliminar 40 (dos hijos): " << t.rem(40) << endl;

    cout << "Eliminar 10 (hoja): " << t.rem(10) << endl;

    cout << "Eliminar 20 (un hijo): " << t.rem(20) << endl;

    cout << "Eliminar 100 (inexistente): " << t.rem(100) << endl;

    t.print();

    return 0;
}
