#include <stdio.h>

 
  int somar(int a, int b){
  	int resultado = a - b;
  	return resultado;
}
  
  
  	int main() {
    int num1, num2;
    
    printf("Digite o primeiro numero: ");
    scanf("%d", &num1);
    printf("Digite o segundo numero: ");
    scanf("%d", &num2);
    int resultado_final = somar(num1, num2);
    printf("O resultado da soma e: %d\n", resultado_final);
return 0;
  	
  }
  	
  
