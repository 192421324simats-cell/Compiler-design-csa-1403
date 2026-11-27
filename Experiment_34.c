/* Experiment 34: Block Mode Padding Discussion
Aim: Show message length and padding behavior.
Educational CNS lab program.
*/
#include <stdio.h>
int main(){puts("Padding example: append 1 bit and then 0 bits until the block boundary.");puts("Padding even a block-aligned message makes padding removal unambiguous, assuming the receiver follows the scheme.");}
