#include <stdio.h>
  int main(){
  	char titulo;
  	printf("escolha um titulo para a sequencia a seguir ");
  	scanf("%s", &titulo);
  	
  	  for(int i = 1; i <=20; i++){
  	    if (i == 15){
		break;
		}
		if (i % 3 == 0) {
    continue;
}     

			printf("%d\n", i);
		}

return 0;  	
  }
