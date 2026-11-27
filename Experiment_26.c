/* Experiment 26: RSA Key Rotation Discussion
Aim: Explain security after private-key leakage.
Educational CNS lab program.
*/
#include <stdio.h>
int main(){puts("Generating a new public/private key pair with the same compromised modulus is unsafe.");puts("The leaked private exponent is tied to the modulus. Generate a fresh modulus and keys, and revoke the old key.");}
