#include <stdio.h>
void main ()
{
    int A, B, C, D, E, F, G, i, J;
    printf("Enter values of A, B, C, D, E, F, G and i:");
    scanf("%d%d%d%d%d%d%d%d",
          &A, &B, &C, &D, &E, &F, &G, &i);
    printf("a. A+B*C+(D*E)+F*G = %d",
           A+B*C+(D*E)+F*G);
    printf("b. A/B*C-B+A*D/3 = %d",
           A/B*C-B+A*D/3);
    printf("c. A+++B---A = %d",
           A+++B---A);
    J = (i++) + (++i);
    printf("d. J = %d\n", J);
}
