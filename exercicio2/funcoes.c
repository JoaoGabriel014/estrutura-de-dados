void cadastrarJogador(Jogador jogadores[], int qtd){
    int i;

    for ( i = 0; i < qtd; i++)
    {
        printf("\nJogador %d\n", i+1);

        printf("Nome: ");
        scanf(" %[^\n]", jogadores[i].nome);

        printf("Matricula: ");
        scanf("%d", &jogadores[i].matricula);

        printf("Nota: ");
        scanf("%f", &jogadores[i].nota);
    }
    
}]