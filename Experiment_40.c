/* Experiment 40: Monoalphabetic Frequency Attack
Aim: Frequency analysis helper for substitution cipher.
Educational CNS lab program.
*/
#include <stdio.h>
#include <ctype.h>
int main(){char s[1000];int f[26]={0};printf("Ciphertext: ");fgets(s,sizeof s,stdin);for(int i=0;s[i];i++)if(isalpha(s[i]))f[tolower(s[i])-'a']++;puts("Frequency table:");for(int i=0;i<26;i++)printf("%c: %d\n",'a'+i,f[i]);puts("Compare with English frequency and common digraphs/trigraphs to infer mapping.");}
