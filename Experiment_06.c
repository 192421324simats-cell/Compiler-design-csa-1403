/* Experiment 6: Affine Cipher Frequency Attack
Aim: Brute-force all valid affine keys and display candidate plaintexts.
Educational CNS lab program.
*/
#include <stdio.h>
#include <ctype.h>
int gcd(int a,int b){return b?gcd(b,a%b):a;}int inv(int a){for(int x=1;x<26;x++)if(a*x%26==1)return x;return 0;}int main(){char s[500];printf("Ciphertext: ");fgets(s,sizeof s,stdin);for(int a=1;a<26;a++)if(gcd(a,26)==1)for(int b=0;b<26;b++){printf("a=%d b=%d: ",a,b);for(int i=0;s[i];i++)if(isalpha(s[i]))putchar((inv(a)*(tolower(s[i])-'a'-b+26*2)%26+'a'));else putchar(s[i]);}}
