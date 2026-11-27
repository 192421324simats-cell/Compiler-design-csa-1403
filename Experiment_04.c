/* Experiment 4: Polyalphabetic Vigenere Cipher
Aim: Encrypt with a repeating alphabetic key.
Educational CNS lab program.
*/
#include <stdio.h>
#include <ctype.h>
#include <string.h>
int main(){char s[500],k[100];printf("Text: ");fgets(s,sizeof s,stdin);printf("Key: ");scanf("%99s",k);int j=0;for(int i=0;s[i];i++)if(isalpha((unsigned char)s[i])){s[i]=tolower(s[i]);s[i]=(s[i]-'a'+tolower(k[j++%strlen(k)])-'a')%26+'a';}printf("Ciphertext: %s",s);}
