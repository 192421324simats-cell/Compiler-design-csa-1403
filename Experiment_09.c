/* Experiment 9: Playfair Cipher Cryptanalysis Example
Aim: Display the supplied ciphertext in grouped form for manual Playfair analysis.
Educational CNS lab program.
*/
#include <stdio.h>
int main(){char c[]="KXJEYUREBEZWEHEWRYTUHEYFSKREHEGOYFIWTTTUOLKSYCAJPOBOTEIZONTXBYBNTGONEYCUZWRGDSONSXBOUYWRHEBAAHYUSEDQ";puts("Ciphertext from the lab sheet:");for(int i=0;c[i];i++){putchar(c[i]);if((i+1)%5==0)putchar(' ');}puts("\nUse a Playfair digraph analysis / known-plaintext approach to recover the message.");}
