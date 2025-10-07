#include <stdio.h>
  int main(){
  	
  	int senha = 1234;
  	int tentativa;
  	printf("digite a senha ");
  	scanf("%d", &tentativa);
  	
  	while(tentativa != senha){
  		printf("senha incorreta, tente outra vez");
  		scanf("%d", &tentativa);
	  }
	  printf("senha correta");
	  
return 0;
  		
  }
