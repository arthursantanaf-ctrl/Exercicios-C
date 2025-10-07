#include <stdio.h>

 int main(){
 	int numero;
 	printf("digite um numero");
 	scanf("%d", &numero);
 	
 	 for (int i = 1; i <= 10; i++){
		int resultado = numero * i;
		printf("%d x %d = %d\n", numero, i, resultado);
	   }
 	 
 	
 	
 	
 	return 0;
 }
