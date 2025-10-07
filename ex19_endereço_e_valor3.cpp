#include <stdio.h>

void tentarSomarDez(int *numero) {
    
    *numero = *numero + 10;
    printf("Dentro da funcao, o valor e: %d\n", *numero); 
}

int main() {
    int x = 5;
    printf("Antes de chamar a funcao, x vale: %d\n", x); 

    tentarSomarDez(&x); 

    printf("Depois de chamar a funcao, x vale: %d\n", x);

    return 0;
}
