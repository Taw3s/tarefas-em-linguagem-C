#include <stdio.h> 

struct OrdemServico { 
    int numero_os; 
    int horas_trabalhadas; 
    int taxa_hora; 
}; 

int main (){ 
    struct OrdemServico lista_os[3]; 
    
    
    for (int i = 0 ; i < 3 ; i++){ 
        printf("--- INICIANDO ---\n"); 
        printf("Número:\n"); 
        scanf("%d" , &lista_os[i].numero_os); 
        printf("Horas Trabalhadas:\n"); 
        scanf("%d" , &lista_os[i].horas_trabalhadas); 
        printf("Taxa Hora:\n"); 
        scanf("%d" , &lista_os[i].taxa_hora); 
    } 
    
    int maior_valor = 0; 
    int os_campea = 0; 
    int faturamento_total = 0; 
    int valor_total_os; 

    for (int j = 0 ; j < 3 ; j++){ 
        valor_total_os = lista_os[j].horas_trabalhadas * lista_os[j].taxa_hora; 
        faturamento_total = faturamento_total + valor_total_os; 
        
        if (lista_os[j].horas_trabalhadas > 40){ 
            printf("ALERTA: Hora extra detectada na OS %d\n" , lista_os[j].numero_os); 
        } 
        if (valor_total_os > maior_valor){ 
            maior_valor = valor_total_os; 
            os_campea = lista_os[j].numero_os;
        }
        printf("OS: %d | Faturamento: R$ %d\n", lista_os[j].numero_os, valor_total_os);
        
}
        
    
    

    printf("\n--- RELATORIO FINAL ---\n"); 
    printf("FATURAMENTO TOTAL: %d\n", faturamento_total); 
    printf("A OS CAMPEA FOI A NUMERO: %d (RENDENDO R$ %d)\n", os_campea, maior_valor);
    return 0;
    }