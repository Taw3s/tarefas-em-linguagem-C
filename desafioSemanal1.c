#include <stdio.h>
#include <string.h> 

int calcular_lucro(int receita , int custo){
    int resultado = receita - custo;
    return resultado;
}

struct ProjetoSolar {
    int id_projeto;
    int custo_material;
    int valor_cobrado;
};

int main (){
    FILE *arquivo = fopen("relatorio_fechamento.txt", "w");
    if (arquivo == NULL){
        printf("Erro ao abrir o arquivo!\n");
        return 1;
    }

    struct ProjetoSolar projetos[3];
    int i; 
    for ( i = 0 ; i < 3 ; i++ ){
        printf("Digite o ID do Projeto:\n");
        scanf("%d" , &projetos[i].id_projeto); 
        printf("Digite o Custo do Material:\n");
        scanf("%d" , &projetos[i].custo_material); 
        printf("Digite o Valor Cobrado:");
        scanf("%d" , &projetos[i].valor_cobrado); 
        fprintf(arquivo, "ID: %d | Custo: %d | Valor Cobrado: %d\n", projetos[i].id_projeto, projetos[i].custo_material, projetos[i].valor_cobrado);
    }

    int maior_lucro = 0;
    int projeto_c = 0;
    int j; 
    for (j = 0 ; j < 3 ; j++){ 
        printf("--- MAIOR LUCRO: %d\n", calcular_lucro(projetos[j].valor_cobrado, projetos[j].custo_material)); 
        
        if (calcular_lucro(projetos[j].valor_cobrado, proyectos[j].custo_material) > maior_lucro){ 
            maior_lucro = calcular_lucro(projetos[j].valor_cobrado, projetos[j].custo_material); 
            projeto_c = projetos[j].id_projeto;
            fprintf(arquivo , "Projeto %d rendeu de lucro: R$%d\n" , projeto_c, maior_lucro); 
        }
    }

    printf("Relatorio Gerado com Sucesso , verifique sua pasta de arquivos\n");
    fprintf(arquivo, "Projeto Campeão:ID: %d | Rendeu %d | \n" , projeto_c, maior_lucro); 
    
    fclose(arquivo); 
    return 0; 
}
