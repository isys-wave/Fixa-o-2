/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    float vetor[5], soma = 0;
    for (int i = 0; i < 5; i++){
        printf("Digite o numero %d: ", i + 1);
        scanf("%f", &vetor[i]);
        soma += vetor[i];
    }
    printf("Media = %.2f\n", soma / 5);
    return 0;
}