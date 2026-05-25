#include <stdio.h>

int main (){
    char cuzin[50];
    print("Você prefere lula ou bolsonaro?\n");
    scanf("%s", cuzin);

    if (strcmp(cuzin, "bolsonaro") == 0 || strcmp(cuzin, "Bolsonaro") == 0) {
        printf("Você é de direita!\n");
    } 
    else if (strcmp(cuzin, "lula") == 0 || strcmp(cuzin, "Lula") == 0) {
        printf("Você é petista!\n");
    } 
    else {
        printf("Opção inválida!\n");
    }
}