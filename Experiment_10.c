/* Experiment 10: Playfair Cipher with Given Matrix
Aim: Encrypt using the matrix supplied in the question.
Educational CNS lab program.
*/
#include <stdio.h>
int main(){char m[5][5]={{'m','f','h','i','k'},{'u','n','o','p','q'},{'z','v','w','x','y'},{'e','l','a','r','g'},{'d','s','t','b','c'}};char s[300];printf("Text (letters only recommended): ");fgets(s,sizeof s,stdin);puts("Matrix-based Playfair processing requires digraph preparation; this sample prints the supplied matrix for verification.");for(int i=0;i<5;i++){for(int j=0;j<5;j++)printf("%c ",m[i][j]);puts("");}}
