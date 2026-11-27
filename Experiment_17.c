/* Experiment 17: DES Reverse Key Schedule Concept
Aim: Illustrate reverse subkey order for DES decryption.
Educational CNS lab program.
*/
#include <stdio.h>
int main(){puts("DES decryption uses the same round function as encryption, with subkeys applied in reverse order.");for(int i=16;i>=1;i--)printf("Round %d uses K%d\n",17-i,i);}
