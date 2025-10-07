#include <stdio.h>

void verificarParOuImpar(int numero){

  if (numero % 2 == 0){
  	printf("o numero%d e Par.\n", numero);
} else{
	printf("o numero %d e impar. \n", numero);
}
  }
int main() {
    int numero;
    printf("escolha o numero da sequencia: ");
    
    scanf("%d", &numero);
    verificarParOuImpar(numero); 
return 0;
}

