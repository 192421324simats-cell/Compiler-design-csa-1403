/* Experiment 28: Diffie-Hellman Key Exchange
Aim: Compute a small DH example.
Educational CNS lab program.
*/
#include <stdio.h>
long long powm(long long a,long long x,long long q){long long r=1;while(x){if(x&1)r=r*a%q;a=a*a%q;x>>=1;}return r;}int main(){long long q,a,x,y;printf("Prime q, base a, Alice secret x, Bob secret y: ");scanf("%lld%lld%lld%lld",&q,&a,&x,&y);long long A=powm(a,x,q),B=powm(a,y,q);printf("Public A=%lld B=%lld\nShared Alice=%lld Bob=%lld\n",A,B,powm(B,x,q),powm(A,y,q));}
