//Funcionario.h
#include <iostream>
using namespace std;


class Funcionario{
	
	//atributos
	private:
	int id;
	string nome;
	float salario;
	
	
	//métodos
	public:
	void ler();  //prototipo do metodo ler	
	void imprimir();   //prototipo do metodo imprimir 
	
	//metodos de acesso aos valores dos atributos - geters
	int getId() { return id;}
	string getNome() { return nome;}
	float getSalario() { return salario;}
	
	//metodos de alteração dos valores dos atributos - seters
	void setId(int id) {
	   this->id = id;
	}
	
	void setNome (string nome){
		this->nome = nome;
	}
	
	void setSalario (float salario){
		//this->salario = salario;
		if (salario >= 1500 && salario < 20000){
			this->salario = salario;
		}
		else { this->salario = 1500;}
	}
	
};

void Funcionario::ler() {
	cout << "Ler Dados de Funcionario\n";
	cout << "Informe Id: ";
	cin >> id;
	cout << "Informe o nome: ";
	cin >> nome;
	cout << "Informe salario: ";
	cin >> salario;
	
}

void Funcionario::imprimir() {
	cout << "\nImprimir Funcionario\n";
	cout << "Id: " << getId() << endl;
	cout << "Nome: " << nome << endl;
	cout << "Salario: " << salario << endl;

}


