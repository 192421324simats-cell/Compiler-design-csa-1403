/* Experiment 7: Substitution Cipher Cryptanalysis
Aim: Use frequency-based guesses as a simple manual-assisted cryptanalysis tool.
Educational CNS lab program.
*/
#include <stdio.h>
#include <ctype.h>
int main(){char s[1000];printf("Ciphertext: ");fgets(s,sizeof s,stdin);int f[26]={0};for(int i=0;s[i];i++)if(isalpha(s[i]))f[tolower(s[i])-'a']++;puts("Letter frequencies:");for(int i=0;i<26;i++)printf("%c: %d\n",'a'+i,f[i]);puts("Frequency ranking is a starting point for substitution analysis; replace letters manually to decode.");}
