/* Experiment 18: DES Subkey Bit-Partition Concept
Aim: Explain DES PC-1 and split key halves.
Educational CNS lab program.
*/
#include <stdio.h>
int main(){puts("DES PC-1 permutes the 64-bit key and drops parity bits, leaving 56 bits.");puts("The 56-bit result is split into two disjoint 28-bit halves C0 and D0.");puts("Round shifts and PC-2 derive 48-bit subkeys from both halves.");}
