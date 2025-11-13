#include "Nodo.h"

Nodo::Nodo(std::string nombre): _primerHijo(nullptr), _ultimoHijo(nullptr), _siguiente(nullptr), _nombre(nombre)
{}

void Nodo::agregarHijo(Nodo* nodo)
{
	if(_primerHijo == nullptr)
	{
		_primerHijo = nodo;
	}
	else
	{
		_ultimoHijo->_siguiente = nodo;

	}

	_ultimoHijo = nodo;
}

