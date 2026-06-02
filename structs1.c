#include <stdio.h>

struct Arma {

    int dano_base;
    int municao;

}

int main (){
    struct Arma arma_primaria;

    printf("Digite o dano da arma:\n");
    scanf("%d" , &arma_primaria.dano_base);

    printf("Digite a municao da arma:\n");  
    scanf("%d" , &arma_primaria.municao);

    printf("Dano da arma: %d\n", arma_primaria.dano_base);
    printf("Municao da arma: %d\n", arma_primaria.municao);
    

}