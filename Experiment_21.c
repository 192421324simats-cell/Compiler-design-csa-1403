/* Experiment 21: Padding in Block Modes
Aim: Demonstrate 1-bit followed by zero padding.
Educational CNS lab program.
*/
#include <stdio.h>
#include <string.h>
int main(){char b[100];int size;printf("Binary message: ");scanf("%99s",b);printf("Block size: ");scanf("%d",&size);int n=strlen(b);if(size<=0){puts("Invalid block size");return 1;}b[n++]='1';while(n%size)b[n++]='0';b[n]=0;printf("Padded: %s\n",b);puts("Always padding removes ambiguity about message length and whether padding was present.");}
