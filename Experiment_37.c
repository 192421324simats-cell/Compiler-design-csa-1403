/* Experiment 37: Monoalphabetic Frequency Analysis
Aim: Frequency analysis helper.
Educational CNS lab program.
*/
#include <stdio.h>
#include <ctype.h>
int main(){char s[1000];int f[26]={0};printf("Ciphertext: ");fgets(s,sizeof s,stdin);for(int i=0;s[i];i++)if(isalpha(s[i]))f[tolower(s[i])-'a']++;for(int i=0;i<26;i++)printf("%c: %d\n",'A'+i,f[i]);puts("Frequency ranking is heuristic and not guaranteed to recover plaintext automatically.");}
