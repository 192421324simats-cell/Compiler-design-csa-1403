/* Experiment 2: Monoalphabetic Substitution
Aim: Encrypt with a 26-character substitution alphabet.
Educational CNS lab program.
*/
#include <stdio.h>
#include <ctype.h>
#include <string.h>
int main(){char s[500],key[27];printf("Key alphabet (26 unique letters): ");scanf("%26s",key);printf("Text: ");getchar();fgets(s,sizeof s,stdin);for(int i=0;s[i];i++)if(isalpha((unsigned char)s[i]))s[i]=key[tolower(s[i])-'a'];printf("Ciphertext: %s",s);}
