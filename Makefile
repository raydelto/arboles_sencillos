FLAGS = -std=c++17 -Wall


all: Nodo.o Arbol.o main.o
	g++ Nodo.o Arbol.o main.o -o arbol $(FLAGS)

Nodo.o: Nodo.cpp Nodo.h
	g++ -c Nodo.cpp $(FLAGS)

Arbol.o: Nodo.o Arbol.h Arbol.cpp
	g++ -c Arbol.cpp $(FLAGS)

main.o: main.cpp
	g++ -c main.cpp $(FLAGS)
