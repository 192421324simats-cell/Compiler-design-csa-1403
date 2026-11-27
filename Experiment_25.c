/* Experiment 25: RSA Common Factor Discussion
Aim: Demonstrate gcd-based information leakage.
Educational CNS lab program.
*/
#include <stdio.h>
int gcd(int a,int b){return b?gcd(b,a%b):a;}int main(){int n,p;printf("n and known plaintext block: ");scanf("%d%d",&n,&p);int g=gcd(n,p);printf("gcd = %d\n",g);if(g>1&&g<n)puts("Nontrivial factor found; modulus can be factored.");else puts("No nontrivial factor revealed by this value.");}
