#include <stdio.h>

struct ItemEstoque {
    
    int codigo;
    int quantidade;
    int custo_unitario;
};
int main (){

    struct ItemEstoque peca;
    


    printf("Digite o Código do Produto:\n");
    scanf("%d" , &peca.codigo);

    printf("Digite a Quantidade do Produto:\n");
    scanf("%d" , &peca.quantidade);

    printf("Digite o Custo Unitario do Produto:\n");
    scanf("%d" , &peca.custo_unitario);

    int valor_total = peca.quantidade * peca.custo_unitario;
    
    printf("A peca COD: %d tem %d unidades no sistema. Valor total sendo: %d\n", peca.codigo , peca.quantidade , valor_total);

}

