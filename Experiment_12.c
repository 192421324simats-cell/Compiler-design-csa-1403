/* Experiment 12: Hill Cipher (2x2)
Aim: Encrypt/decrypt with a 2x2 key; key must be invertible mod 26.
Educational CNS lab program.
*/
#include <stdio.h>
#include <ctype.h>
int main(){int a=9,b=4,c=5,d=7;char s[500];printf("Plaintext (letters): ");fgets(s,sizeof s,stdin);int x[2],n=0;for(int i=0;s[i];i++)if(isalpha(s[i]))x[n++]=tolower(s[i])-'a';if(n%2)x[n++]=23;printf("Ciphertext: ");for(int i=0;i<n;i+=2)printf("%c%c",(a*x[i]+b*x[i+1])%26+'a',(c*x[i]+d*x[i+1])%26+'a');puts("");}
