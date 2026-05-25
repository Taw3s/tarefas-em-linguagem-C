#include <stdio.h>
#include <string.h>

int main(){
    char classe[50];
    
    printf("Escolha sua classe: Guerreiro , Mago ou Arqueiro;\n");
    scanf("%s" , classe);

    if (strcmp(classe , "Mago") == 0 || strcmp (classe , "mago") == 0){
        printf("Voce recebeu um Cajado Arcano e +10 de Inteligencia!\n");
    }
    else if (strcmp(classe, "Guerreiro") == 0 || strcmp (classe , "guerreiro") == 0){
        printf("Voce recebeu uma Espada Longa e +10 de Forca!\n");
    }
    else if (strcmp(classe , "Arqueiro") == 0 || strcmp (classe , "arqueiro") == 0){
        printf("Voce recebeu um Arco Curto e +10 de Destreza!");
    }
    else {
        printf("Classe invalida!");
    }
    return 0;

    

}