#include <stdio.h>

int main (){

    int temperatura;
    

    while (1) {
        printf("---PROGRAMA INICIANDO , DIGITE A TEMPERATURA DO PC:\n");
        scanf("%d" , &temperatura);
        if (temperatura < 90){
            printf("Temperatura estavel. PC operando normalmente."
            );
        else { 
            printf("ALERTA CRITICO: Limite termico atingido! Desligando o sistema");
            break;
        }
        }
    }
}