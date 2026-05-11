//funçao cadastro de alunos
void cadastrarAlunos(Aluno alunos[], int qtd){
    int i;

    for(i=0; i< qtd; i++){
        printf("\nAluno %d\n",i+1);

        printf("Nome: ");
        scanf(" %[^\n]", alunos[i].nome);

        printf("Matricula: ");
        scanf("%d", &alunos[i].matricula);

        printf("Nota: ");
        scanf("%f", &alunos[i].nota);

    }
}
//funçao para ordenar os alunos
void ordenarPorNota(Aluno alunos[], int qtd){
    Aluno aux; 
    int i, j;

    for(i=0; i < qtd -1; i++){
        for(j = i + 1; j < qtd; j++){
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
    int i;

    printf("\n--Alunos ordenado por nota--\n");

    for(i=0; i<qtd; i++){
        printf("\nNome: %s", alunos[i].nome);
        printf("\nMatricula %d", alunos[i].matricula);
        printf("\nNota: %.2f", alunos[i].nota);
    }
}
