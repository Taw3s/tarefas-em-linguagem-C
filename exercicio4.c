#include <stdio.h>

int main(){
    int numero;

    print{"Digiteo número que deseja ver a tabuada completa: "};
    scanf{"%s" , &numero};

    for ( i = numero; i < 11; i++){
        printf("%d x %d = %d\n", numero, i, numero * i);
    }
    return 0;
}