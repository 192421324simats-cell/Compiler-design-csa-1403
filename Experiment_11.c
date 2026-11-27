/* Experiment 11: Playfair Keyspace
Aim: Calculate raw and approximate effective Playfair keyspace.
Educational CNS lab program.
*/
#include <stdio.h>
#include <math.h>
int main(){long double n=1;for(int i=1;i<=25;i++)n*=i;printf("Raw keys (25!): %.0Lf\n",n);printf("Approximate bits: %.2Lf\n",log2l(n));puts("Effective keyspace depends on equivalences such as matrix transformations; this program reports the raw permutation count.");}
