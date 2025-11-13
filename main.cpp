#include <iostream>
#include "Arbol.h"

int main()
{
	Nodo presidente("Presidente");
	Nodo vp1("vp1");
	Nodo vp2("vp2");
	Nodo director1("director1");
	Nodo director2("director2");

	presidente.agregarHijo(&vp1);
	presidente.agregarHijo(&vp2);
	vp1.agregarHijo(&director1);
	vp1.agregarHijo(&director2);

	Arbol arbol(&presidente);
	arbol.recorrer();
}
