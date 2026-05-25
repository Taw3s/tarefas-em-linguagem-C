#include <stdio.h>

int main (){
    char profissao[50];
    char nome[50];
    int idade;

    printf("Digite o nome:\n");
    scanf("%s" , nome);

    printf("Digite a idade:\n");
    scanf("%d" , &idade);

    printf("Digite a profissão:\n");
    scanf("%s" , profissao);

    printf("Ola %s, voce tem %d anos e trabalha como %s\n", nome, idade, profissao);








}