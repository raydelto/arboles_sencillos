#include "Arbol.h"
#include <iostream>

using namespace std;

Arbol::Arbol(Nodo* raiz): _raiz(raiz)
{}

void Arbol::recorrer()
{
	recorrer(_raiz);
}

void Arbol::recorrer(Nodo* nodo)
{
	cout << nodo->getNombre() << endl;
	Nodo* i = nodo->getPrimerHijo();

	while(i != nullptr)
	{

		recorrer(i);
		i = i->getSiguiente();
	}
}

