#include <stdio.h>
    int somar(int a, int b){
  	int resultado = a + b;
  	return resultado;
}
  	
  	int subtrair(int a, int b){
  	int resultado1 = a - b;
  	return resultado1;
}
  	multiplicar( int a, int b){
  	int resultado2 = a *b;
  	return resultado2;
}
	int dividir(int a, int b){
	int resultado3 = a / b;
	return resultado3;
}
	
	int main() {
    int numero_base;
    printf("Digite um numero para as tabuadas: ");
    scanf("%d", &numero_base);

    
    printf("\n Tabuada de Soma do %d \n", numero_base);
    for (int i = 1; i <= 10; i++) {
        int resultado = somar(numero_base, i);
        printf("%d + %d = %d\n", numero_base, i, resultado);
    }

    
    printf("\n--- Tabuada de Subtracao do %d ---\n", numero_base);
    for (int i = 1; i <= 10; i++) {
        int resultado = subtrair(numero_base, i);
        printf("%d - %d = %d\n", numero_base, i, resultado);
    }
      printf("\n--- Tabuada de Multiplicacao do %d ---\n", numero_base);
    for (int i = 1; i <= 10; i++) {
        int resultado = multiplicar(numero_base, i);
        printf("%d x  %d = %d\n", numero_base, i, resultado);
    }
      printf("\n--- Tabuada de divisao  do %d ---\n", numero_base);
    for (int i = 1; i <= 10; i++) {
        int resultado = dividir(numero_base, i);
        printf("%d / %d = %d\n", numero_base, i, resultado);
    }

    

    return 0;
}
  	
