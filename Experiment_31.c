/* Experiment 31: CMAC Subkey Generation Concept
Aim: Display constants for CMAC subkey reduction.
Educational CNS lab program.
*/
#include <stdio.h>
int main(){puts("CMAC reduction constants: 64-bit block: 0x1B; 128-bit block: 0x87.");puts("L = E_K(0); K1 is left-shift(L), XOR Rb if MSB(L)=1; K2 is similarly derived from K1.");}
