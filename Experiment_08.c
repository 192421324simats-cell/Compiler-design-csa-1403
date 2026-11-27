/* Experiment 8: Keyword Substitution Cipher
Aim: Generate a substitution alphabet from a keyword.
Educational CNS lab program.
*/
#include <stdio.h>
#include <ctype.h>
int main(){char k[100],s[500],key[26];int u[26]={0},n=0;printf("Keyword: ");scanf("%99s",k);for(int i=0;k[i];i++){int x=tolower(k[i])-'a';if(x>=0&&x<26&&!u[x])u[x]=1,key[n++]=x+'a';}for(int i=0;i<26;i++)if(!u[i])key[n++]=i+'a';key[26]=0;printf("Generated alphabet: %s\nPlaintext: ",key);getchar();fgets(s,sizeof s,stdin);for(int i=0;s[i];i++)if(isalpha(s[i]))s[i]=key[tolower(s[i])-'a'];printf("Ciphertext: %s",s);}
