/* Experiment 32: DSA Signature Randomness Concept
Aim: Demonstrate why DSA signatures vary with nonce.
Educational CNS lab program.
*/
#include <stdio.h>
int main(){puts("DSA uses a per-message secret nonce k; distinct valid nonces usually yield distinct signatures for the same message.");puts("Reusing or leaking k can expose the private signing key. RSA signatures are deterministic under textbook RSA; modern RSA-PSS is randomized.");}
