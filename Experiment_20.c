/* Experiment 20: ECB vs CBC Error Propagation
Aim: Explain ciphertext error propagation in ECB and CBC.
Educational CNS lab program.
*/
#include <stdio.h>
int main(){puts("ECB: bit error in a ciphertext block corrupts only the corresponding decrypted block.");puts("CBC: an error in C1 corrupts P1 and flips corresponding bits in P2; later blocks recover.");puts("A source plaintext error in P1 affects C1 and subsequent CBC ciphertext blocks until the chain is changed.");}
