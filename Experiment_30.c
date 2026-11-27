/* Experiment 30: CBC-MAC Demonstration
Aim: Illustrate CBC-MAC extension issue conceptually.
Educational CNS lab program.
*/
#include <stdio.h>
int main(){puts("For a one-block X, let T=MAC(K,X). The two-block string X || (X XOR T) can reuse the same final chaining value under basic CBC-MAC.");puts("CBC-MAC should be used with fixed-length messages or a secure variant such as CMAC.");}
