/* Experiment 27: RSA Small Message Attack
Aim: Illustrate why raw RSA per-letter encryption is insecure.
Educational CNS lab program.
*/
#include <stdio.h>
int main(){puts("Raw RSA encrypts small alphabet values deterministically.");puts("An attacker can encrypt all 26 candidate letters with the public key and compare to ciphertext.");puts("Use randomized, padded RSA (e.g., OAEP) rather than raw RSA.");}
