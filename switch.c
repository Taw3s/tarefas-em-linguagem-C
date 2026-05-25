#include <stdio.h>

int main(){
    int numero1;
    int numero2;
    int escolha;


    printf("Escolha o primeiro numero:\n");
    scanf("%d" , &numero1);

    printf("Escolha o segundo numero:\n");
    scanf("%d" , &numero2);

    printf("Bem vindo ao Menu , escolha a opcao que deseja:\n");
    
    printf("1 - Opcão SOMA");
    printf("2 - Opcão SUBTRAÇÃO");
    printf("3 - Opcão MULTIPLICAÇÃO");
    printf("4 - Opcão DIVISÃO");
    scanf("%d" , &escolha);
    switch (escolha) {
        case 1:
            printf("Resultado: %d\n"numero1 + numero2);
            break;
        case 2:
            prinf("Resultado: %d\n"numero1 - numero2);
            break;
        case 3: 
            printf("Resultado: %d\n" , numero1 * numero2);
            break;
        case 4
            printf("Resultado: %d\n" , numero1 / numero2);
            break;
            
        defaut:
            printf("Opcao invalida!");

    }
    return 0;
}