/* Experiment 5: Affine Cipher
Aim: Encrypt using C=(a*x+b) mod 26; a must be coprime with 26.
Educational CNS lab program.
*/
#include <stdio.h>
#include <ctype.h>
int gcd(int a,int b){return b?gcd(b,a%b):a;}int main(){char s[500];int a,b;printf("Text: ");fgets(s,sizeof s,stdin);printf("a b: ");scanf("%d%d",&a,&b);if(gcd(a,26)!=1){puts("Invalid a: must be coprime to 26.");return 1;}for(int i=0;s[i];i++)if(isalpha(s[i]))s[i]=( (a*(tolower(s[i])-'a')+b)%26+'a');printf("Ciphertext: %s",s);}
