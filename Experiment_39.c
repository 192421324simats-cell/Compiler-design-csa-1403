/* Experiment 39: Additive Cipher Attack
Aim: Brute force all shifts.
Educational CNS lab program.
*/
#include <stdio.h>
int main(){char s[500];printf("Ciphertext: ");fgets(s,sizeof s,stdin);for(int k=0;k<26;k++){printf("\nkey=%d: ",k);for(int i=0;s[i];i++)if(s[i]>='a'&&s[i]<='z')putchar((s[i]-'a'-k+26)%26+'a');else if(s[i]>='A'&&s[i]<='Z')putchar((s[i]-'A'-k+26)%26+'A');else putchar(s[i]);}}
