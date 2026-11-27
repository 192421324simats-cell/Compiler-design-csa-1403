/* Experiment 23: Counter Mode Demonstration
Aim: Toy CTR XOR stream demonstration.
Educational CNS lab program.
*/
#include <stdio.h>
int main(){unsigned char p[]={1,2,4},key=0x5a;puts("Toy CTR output (hex):");for(int i=0;i<3;i++)printf("%02X ",(unsigned char)(p[i]^key^(unsigned char)i));puts("\nToy example only; real CTR uses a block cipher counter stream.");}
