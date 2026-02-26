#include <iostream>
using namespace std;

class Aluno{
        private:
                int id;
                string nome;
                float salario;

        public:
                int getId() { return id;}
                string getNome() { return nome;}
                float getSalario() { return salario;}

                void setId(int id){
                        this -> id = id;
                }
                void setNome(string nome){
                        this -> nome = nome;
                }
                void setSalario(float salario){
                        this -> salario = salario;
                }

        void ler(){
                cout<<"\nDigite o ID do aluno: ";
                cin>> id;
                cout<<"Digite o nome do aluno: ";
                cin>> nome;
                cout<<"Digite o salario do aluno: ";
                cin>> salario;
        }
        void imprimir(){
                cout<<"\nDados do aluno: \n";
                cout<<"\nID: "<<id;
                cout<<"\nNome: "<<nome;
                cout<<"\nSalario: "<<salario<< endl;
        }
};
