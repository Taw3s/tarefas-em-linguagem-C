#include <stdio.h>

#define texto "Entrada e saida de dados\n"

int main(){
    printf("%s", texto);

    int idade = 0;
    float altura = 0.0;
    char nome[50] = "";

    printf("Digite a idade: ");
    scanf("%d", &idade);

    printf("Digite a altura: ");
    scanf("%f", &altura);

    printf("Digite o nome: "); 
    scanf("%s", nome);        

    printf("\n--- Resultados ---\n");
    printf("Idade: %d\n", idade);
    printf("Altura: %.2f\n", altura); 
    printf("Nome: %s\n", nome);

    return 0;
}