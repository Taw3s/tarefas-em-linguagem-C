#include <stdio.h>

struct PecaPC{

    int id_peca;
    int quantidade;
    int preco;

};

int main (){
    struct PecaPC estoque[3];

    for (i = 0; i < 4 ; i++) {

        printf("Peça: %d\n" , i + 1);
        printf("---- INICIO ----\n");

        printf("Digite o ID do Produto (NMR: %d):\n" , i + 1);
        scanf("%d" , &estoque[i].id_peca);

        printf("Digite a quantidade do Produto (NMR: %d):\n" , i + 1);
        scanf("%d" , &estoque[i].quantidade);

        printf("Digite o Preço (UN) do Produto (NMR: %d)\n" , i + 1);
        scanf("%d" , &estoque[i].preco);

    }

    for (int j = 0; j < 3; j++) {
        int valorT_peca = estoque[j].quantidade * estoque[j].preco;
        valor_total = valor_total + valorT_peca;
        if (estoque[j].quantidade < 5){
            printf("ALERTA: Estoque baixo para a peça de ID: %d\n" , estoque[j].id_peca);

        }
        else {

            printf("COD %d | Qtd: %d | Total: R$ %d\n", estoque[j].id_peca , estoque[j].quantidade , valor_total);

        }
    printf("\nVALOR TOTAL NO GALPAO: R$ %d\n", valor_total);
    return 0;
    }




}