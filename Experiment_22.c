/* Experiment 22: CBC Encryption Demonstration
Aim: Toy XOR CBC demonstration (not a real block cipher).
Educational CNS lab program.
*/
#include <stdio.h>
int main(){unsigned char p[4]={1,2,3,4},iv=0xaa,k=0x5a,c[4];for(int i=0;i<4;i++){c[i]=p[i]^iv^k;iv=c[i];}puts("Toy CBC XOR output (hex):");for(int i=0;i<4;i++)printf("%02X ",c[i]);puts("\nEducational toy only; not DES/AES encryption.");}
