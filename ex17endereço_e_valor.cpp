#include <stdio.h>

int main() {
    int idade; // Cria a "caixa" na memória
    int *ponteiro_idade = &idade; // Cria um ponteiro que aponta para essa caixa

    printf("Endereco onde 'idade' esta guardada: %p\n", &idade);
    
    printf("\n--- Via Ponteiro ---\n");
    // Esta linha deve mostrar o MESMO endereço da linha de cima
    printf("Endereco que o ponteiro guarda: %p\n", ponteiro_idade);
    
    // Esta linha deve mostrar o MESMO valor que você digitou
    printf("Valor que o ponteiro 'enxerga' no endereco: %d\n", *ponteiro_idade);

    return 0;
}
