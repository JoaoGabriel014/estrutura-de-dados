#include <stdio.h>
#include "tipos.c" 
#include "funcoes.c"

int main(){
    Aluno alunos[100];
    int qtd;
    printf("Quantidade de alunos: ");
    scanf("%d", &qtd);

    cadastrarAlunos(alunos, qtd);
    ordenarPorNota(alunos, qtd);
    listraAlunos(alunos, qtd);

    return 0;
}

