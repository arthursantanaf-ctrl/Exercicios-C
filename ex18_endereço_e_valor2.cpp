#include <stdio.h>

 int main(){
 	int idade = 30;
 	int *ponteiro_idade = &idade;
 	
 	printf("Endereco onde 'idade' esta guardada: %p\n", &idade);
 	
    printf("\n--- Via Ponteiro ---\n");
    printf("Endereco que o ponteiro guarda: %p\n", ponteiro_idade);
    printf("Valor que o ponteiro 'enxerga' no endereco: %d\n", *ponteiro_idade);
 	
return 0;
 }
 
