//Produto.cpp
//Programa principal para manipular a classe produto
#include <iostream>
using namespace std;

#include "Produto.h"


int main(){
	Produto prod1; //instanciação do obj prod1 do tipo abstrato (classe) produto
	prod1.ler();
	prod1.imprimir(); //invocação método
	
	prod1.aumentar();
	prod1.imprimir();
	
	prod1.aumentar();
	prod1.imprimir();
	
	
	//Produto prod2;
	//prod2.ler();
	//prod2.imprimir();

}
