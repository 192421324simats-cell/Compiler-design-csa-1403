/* Experiment 29: SHA-3 Capacity Lane Concept
Aim: Calculate lane count and initial zero-capacity lanes for SHA-3.
Educational CNS lab program.
*/
#include <stdio.h>
int main(){int rate=1024,capacity=576;printf("SHA-3 state size = 1600 bits, lane size = 64 bits\n");printf("Rate lanes = %d, capacity lanes = %d\n",rate/64,capacity/64);puts("Without the permutation, message absorption XORs rate lanes only; capacity lanes remain zero.");}
