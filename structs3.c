#include <stdio.h>

struct ItemEstoque {
    int codigo;
    int quantidade;
    int custo_unitario;
}; // O clássico ponto e vírgula!

int main() {
    // Em vez de uma peça só, criamos um galpão com 3 espaços!
    struct ItemEstoque galpao[3]; 
    
    printf("--- REGISTRO DE LOTE ---\n");

    // O Maestro varrendo os 3 espaços do galpão
    for (int i = 0; i < 3; i++) {
        printf("\nPeça %d:\n", i + 1);
        
        printf("Código: ");
        // Atenção na sintaxe: escolhemos a posição [i] e depois abrimos a gaveta .codigo
        scanf("%d", &galpao[i].codigo);

        printf("Quantidade: ");
        scanf("%d", &galpao[i].quantidade);

        printf("Custo Unitário: ");
        scanf("%d", &galpao[i].custo_unitario);
    }

    printf("\n--- RELATÓRIO DO GALPÃO ---\n");
    
    int valor_total_imobilizado = 0;

    // Outro for para ler os dados e calcular o dinheiro parado
    for (int j = 0; j < 3; j++) {
        int valor_desta_peca = galpao[j].quantidade * galpao[j].custo_unitario;
        valor_total_imobilizado = valor_total_imobilizado + valor_desta_peca;
        
        printf("COD %d | Qtd: %d | Total: R$ %d\n", galpao[j].codigo, galpao[j].quantidade, valor_desta_peca);
    }

    printf("\nValor Total Imobilizado no Estoque: R$ %d\n", valor_total_imobilizado);

    return 0;
}