/* Experiment 1: Caesar Cipher
Aim: Encrypt/decrypt text by a shift value.
Educational CNS lab program.
*/
#include <stdio.h>
#include <ctype.h>
int main(){char s[500];int k;printf("Text: ");fgets(s,sizeof s,stdin);printf("Shift (1-25): ");scanf("%d",&k);k=(k%26+26)%26;for(int i=0;s[i];i++)if(isalpha((unsigned char)s[i]))s[i]=((tolower(s[i])- 'a'+k)%26)+'a';printf("Ciphertext: %s",s);return 0;}
