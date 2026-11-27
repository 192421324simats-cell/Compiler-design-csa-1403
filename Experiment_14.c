/* Experiment 14: One-Time Vigenere Pad
Aim: Encrypt alphabetic text with a numeric key stream.
Educational CNS lab program.
*/
#include <stdio.h>
#include <ctype.h>
int main(){char s[300];int k[300],n=0;printf("Plaintext: ");fgets(s,sizeof s,stdin);printf("Enter shift values (one per letter), terminate with -1: ");while(n<300){scanf("%d",&k[n]);if(k[n]<0)break;n++;}int j=0;for(int i=0;s[i];i++)if(isalpha(s[i])){if(j>=n){puts("Insufficient key values");return 1;}s[i]=(tolower(s[i])-'a'+k[j++])%26+'a';}printf("Ciphertext: %s",s);}
