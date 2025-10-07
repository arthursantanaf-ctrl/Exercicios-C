#include <stdio.h>
  
   int main(){
   	 int numero;
   	 printf("informe um numero inteiro");
   	 scanf("%d", &numero);
   	   if(numero < 0){
   	   	printf("o número é menor que 0  ");
	  }else if(numero > 0){
	  	printf("o numero é maior que 0");
	  }else {
	  	printf("o numero e igual a 0");
	  }
return 0;	  
   }
