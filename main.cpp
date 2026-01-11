#include <iostream>
using namespace std;
#include "Nodo.h"
#include "NodoDoble.h"
#include "NodoSimpleCircular.h"
#include "NodoDobleCircular.h"

void insertarSimple(Nodo*& head, int valor) {
    Nodo* nuevo = new Nodo(valor);
    if (!head) {
        head = nuevo;
        return;
    }
    Nodo* aux = head;
    while (aux->siguiente!= nullptr) {
        aux = aux->siguiente;
    }
    aux->siguiente = nuevo;
}
bool buscarSimple(Nodo* head, int valor) {
    Nodo* aux = head;
    while (aux != nullptr) {
        if (aux->dato == valor) {
            return true;
        }
        aux = aux->siguiente;
    }
    return false;
}
void eliminarSimple(Nodo* head, int valor) {
    if (!head) return;
    if (head->dato == valor) {
        Nodo* temp = head;
        head = head->siguiente;
        delete temp;
        return;
    }
    Nodo* aux = head;
    while (aux->siguiente != nullptr && aux->siguiente->dato != valor) {
        aux = aux->siguiente;
    }
    if (aux->siguiente) {
        Nodo* temp = aux->siguiente;
        aux->siguiente = aux->siguiente->siguiente;
        delete temp;
    }
}
void insertarDoble(NodoDoble*& head, int valor) {
    NodoDoble* nuevo = new NodoDoble(valor);
    if (!head) {
        head = nuevo;
        return;
    }
    NodoDoble* aux = head;
    while (aux->next != nullptr) {
        aux = aux->next;
    }
    aux->next = nuevo;
    nuevo->prev = aux;
}
bool buscarDoble(NodoDoble* head, int valor) {
    NodoDoble* aux = head;
    while (aux != nullptr) {
        if (aux->dato == valor) {
            return true;
        }
        aux = aux->next;
    }
    return false;
}
void eliminarDoble(NodoDoble* head, int valor) {
    if (!head) return;
    if (head->dato == valor) {
        NodoDoble* temp = head;
        head = head->next;
        if (head) head->prev = nullptr;
        delete temp;
        return;
    }
    NodoDoble* aux = head;
    while (aux != nullptr && aux->dato != valor) {
        aux = aux->next;
    }
    if (aux) {
        if (aux->prev) aux->prev->next = aux->next;
        if (aux->next) aux->next->prev = aux->prev;
        delete aux;
    }
}
void insertarSimpleCircular(NodoSimpleCircular*& head, int valor) {
    NodoSimpleCircular* nuevo = new NodoSimpleCircular(valor);
    if (!head) {
        head = nuevo;
        nuevo->next = head;
        return;
    }
    NodoSimpleCircular* aux = head;
    while (aux->next != head) {
        aux = aux->next;
    }
    aux->next = nuevo;
    nuevo->next = head;
}
bool buscarSimpleCircular(NodoSimpleCircular* head, int valor) {
    if (!head) return false;
    NodoSimpleCircular* aux = head;
    do {
        if (aux->dato == valor) {
            return true;
        }
        aux = aux->next;
    } while (aux != head);
    return false;
}
void eliminarSimpleCircular(NodoSimpleCircular* head, int valor) {
    if (!head) return;
    if (head->dato == valor) {
        if (head->next == head) {
            delete head;
            head = nullptr;
            return;
        }
        NodoSimpleCircular* aux = head;
        while (aux->next != head) {
            aux = aux->next;
        }
        NodoSimpleCircular* temp = head;
        head = head->next;
        aux->next = head;
        delete temp;
        return;
    }
    NodoSimpleCircular* aux = head;
    while (aux->next != head && aux->next->dato != valor) {
        aux = aux->next;
    }
    if (aux->next->dato == valor) {
        NodoSimpleCircular* temp = aux->next;
        aux->next = aux->next->next;
        delete temp;
    }
}
void insertarDobleCircular(NodoDobleCircular*& head, int valor) {
    NodoDobleCircular* nuevo = new NodoDobleCircular(valor);
    if (!head) {
        head = nuevo;
        nuevo->next = head;
        nuevo->prev = head;
        return;
    }
    NodoDobleCircular* tail = head->prev;
    tail->next = nuevo;
    nuevo->prev = tail;
    nuevo->next = head;
    head->prev = nuevo;
}
bool buscarDobleCircular(NodoDobleCircular* head, int valor) {
    if (!head) return false;
    NodoDobleCircular* aux = head;
    do {
        if (aux->dato == valor) {
            return true;
        }
        aux = aux->next;
    } while (aux != head);
    return false;
}
void eliminarDobleCircular(NodoDobleCircular* head, int valor) {
    if (!head) return;
    if (head->dato == valor) {
        if (head->next == head) {
            delete head;
            head = nullptr;
            return;
        }
        NodoDobleCircular* tail = head->prev;
        NodoDobleCircular* temp = head;
        head = head->next;
        tail->next = head;
        head->prev = tail;
        delete temp;
        return;
    }
    NodoDobleCircular* aux = head;
    do {
        if (aux->dato == valor) {
            aux->prev->next = aux->next;
            aux->next->prev = aux->prev;
            delete aux;
            return;
        }
        aux = aux->next;
    } while (aux != head);
}
void mostrarSimple(Nodo* head) {
    Nodo* aux = head;
    while (aux != nullptr) {
        cout << aux->dato << " ";
        aux = aux->siguiente;
    }
    cout << endl;
}
void mostrarDoble(NodoDoble* head) {
    NodoDoble* aux = head;
    while (aux != nullptr) {
        cout << aux->dato << " ";
        aux = aux->next;
    }
    cout << endl;
}
void mostrarSimpleCircular(NodoSimpleCircular* head) {
    if (!head) return;
    NodoSimpleCircular* aux = head;
    do {
        cout << aux->dato << " ";
        aux = aux->next;
    } while (aux != head);
    cout << endl;
}
void mostrarDobleCircular(NodoDobleCircular* head) {
    if (!head) return;
    NodoDobleCircular* aux = head;
    do {
        cout << aux->dato << " ";
        aux = aux->next;
    } while (aux != head);
    cout << endl;
}

int main() {
    Nodo* head=nullptr;
    insertarSimple(head, 10);
    insertarSimple(head, 20);
    insertarSimple(head, 30);
    mostrarSimple(head);
    if (buscarSimple(head, 20)) {
        cout << "20 encontrado en lista simple" << endl;
    }
    eliminarSimple(head, 20);
    mostrarSimple(head);
    NodoDoble* headDoble=nullptr;
    insertarDoble(headDoble, 15);
    insertarDoble(headDoble, 25);
    insertarDoble(headDoble, 35);
    mostrarDoble(headDoble);
    if (buscarDoble(headDoble, 25)) {
        cout << "25 encontrado en lista doble" << endl;
    }
    eliminarDoble(headDoble, 25);
    mostrarDoble(headDoble);
    NodoSimpleCircular* headSimpleCircular=nullptr;
    insertarSimpleCircular(headSimpleCircular, 5);
    insertarSimpleCircular(headSimpleCircular, 15);
    insertarSimpleCircular(headSimpleCircular, 25);
    mostrarSimpleCircular(headSimpleCircular);
    if (buscarSimpleCircular(headSimpleCircular, 15)) {
        cout << "15 encontrado en lista simple circular" << endl;
    }
    eliminarSimpleCircular(headSimpleCircular, 15);
    mostrarSimpleCircular(headSimpleCircular);
    NodoDobleCircular* headDobleCircular=nullptr;
    insertarDobleCircular(headDobleCircular, 8);
    insertarDobleCircular(headDobleCircular, 18);
    insertarDobleCircular(headDobleCircular, 28);
    mostrarDobleCircular(headDobleCircular);
    if (buscarDobleCircular(headDobleCircular, 18)) {
        cout << "18 encontrado en lista doble circular" << endl;
    }
    eliminarDobleCircular(headDobleCircular, 18);
    mostrarDobleCircular(headDobleCircular);
    return 0;
}