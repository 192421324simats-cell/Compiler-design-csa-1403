/* Experiment 15: Additive Cipher Frequency Attack
Aim: Try all 26 Caesar shifts.
Educational CNS lab program.
*/
#include <stdio.h>
#include <ctype.h>
int main(){char s[500];printf("Ciphertext: ");fgets(s,sizeof s,stdin);for(int k=0;k<26;k++){printf("shift %2d: ",k);for(int i=0;s[i];i++)if(isalpha(s[i]))putchar((tolower(s[i])-'a'-k+26)%26+'a');else putchar(s[i]);}}
