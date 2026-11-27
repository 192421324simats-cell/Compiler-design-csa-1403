/* Experiment 16: Substitution Frequency Attack
Aim: Frequency tally for monoalphabetic ciphertext.
Educational CNS lab program.
*/
#include <stdio.h>
#include <ctype.h>
int main(){char s[1000];int f[26]={0};printf("Ciphertext: ");fgets(s,sizeof s,stdin);for(int i=0;s[i];i++)if(isalpha(s[i]))f[tolower(s[i])-'a']++;for(int i=0;i<26;i++)printf("%c %d\n",'a'+i,f[i]);puts("Use the frequency table with English letter/word patterns to construct a plaintext mapping.");}
