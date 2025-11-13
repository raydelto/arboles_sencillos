#pragma once
#include <string>

class Nodo
{
	public:

		Nodo(std::string nombre);
		void agregarHijo(Nodo* nodo);
		Nodo* getPrimerHijo() { return _primerHijo; }
		std::string getNombre() { return _nombre; }
		Nodo* getSiguiente() { return _siguiente; }
	
	private:
		Nodo* _primerHijo;
		Nodo* _ultimoHijo;
		Nodo* _siguiente;
		std::string _nombre;
};

