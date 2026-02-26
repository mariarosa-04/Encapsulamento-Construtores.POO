#include <iostream>
using namespace std;

#include "aluno.h"

int main(){
        Aluno aluno1;
        aluno1.ler();
        aluno1.imprimir();

        cout << "\nDados atualizados do aluno";
        aluno1.setId(77);
        aluno1.setNome("Maria Eduarda");
        aluno1.setSalario(1800);
        aluno1.imprimir();
}

