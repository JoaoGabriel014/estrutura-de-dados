void cadastrarAlunos(Aluno alunos[], int qtd){
    for(i=0; i< qtd; i++){
        printf("\nAluno %d\n",i+1);

        printf("Nome: ");
        scanf("%[^\n]", &alunos[i].nome);

        printf("Matricula: ");
        scanf("%d", &alunos[i].matricula);

        printf("Nota: ");
        scanf("%2.f", &alunos[i].nota);

    }
}
//funçao para ordenar
void ordenarPorNota(Aluno alunos[], int qtd){
    Aluno aux; 

    for(int i=0; i < qtd -1; i++){
        for(int j = i + 1, j < qtd; j++){
            if(alunos[i].nota > alunos[j].nota){
                aux=alunos[i];
                alunos[i] = alunos [j];
                alunos[j] = aux;
            }
        }
    }
}
//funçao para exibir os alunos ordenados
void listraAlunos(Aluno alunos[], int qtd){
    printf("\n--Alunos ordenado por nota--\n");

    for(int i=0; i<qtd; i++){
        printf("\nNome: %s", alunos[i].nome);
        printf("\nMatricula %d", alunos[i].matricula);
        printf("\nNota: %2.f", alunos[i].nota);
    }
}