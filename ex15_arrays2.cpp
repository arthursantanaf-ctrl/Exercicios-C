#include <stdio.h>

 int main(){
 	int num[5];
 	for(int i = 0; i < 5; i++){
 	printf("digite um numero por vez : ", num);
 	scanf("%d", &num[i]);
}
printf("os numeros digitados foram %d\n");
   for(int j = 0; j < 5; j++){
   	printf("posicao %d=%d\n", j,  num[j]);
   }
return 0;
 }
 
