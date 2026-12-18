#include<bits/stdc++.h>
using namespace std;

vector<int> primes;

vector<int> memo(2*1e7+1,-1);

void findingPrimes(int n){
    vector<bool> isPrime(n+1,true);
    isPrime[0]=isPrime[1]=false;

    for(int i=2;1LL*i*i<=n;i++){
        if(isPrime[i]){
            for(int j=i*i;j<=n;j+=i){
                isPrime[j]=0;
                }
            }
        }
        for(int i=2;i<=n;i++){
            if(isPrime[i]) primes.push_back(i);
            }
    }
 

long long int numdivforrad(int x){
    int y=x;
    if(x>0 && memo[x-1]!=-1) return memo[x-1];
    long long int ans=1;
    for(int i=0;i<primes.size() && 1LL*primes[i]*primes[i] <= x;i++){
        if(x % primes[i] != 0) continue;
        ans*=2;
        while(x % primes[i] == 0){
            x/=primes[i];

            }
        }
    if(x > 1) ans*=2;
    return memo[y-1]=ans;
    }

int modularinverse(int rem,int mod){
    if(rem == 1) return 1;
    if(rem == 0) return 0;
    int k = (rem-modularinverse(mod%rem,rem))%rem;
    long long int z = 1LL*k*mod+1;
    z/=rem;
    z=z%mod;
    return z;

    }

int main(){
    int numtest;
    cin>>numtest;
    vector<long long int> ans(numtest);

    findingPrimes(10000);

    for(int i=0;i<numtest;i++){
        int a,b,c;
        cin>>a>>b>>c;
        ans[i]=0;
        int k = gcd(a,b);
        a/=k;
        b/=k;
        if(c % k != 0) continue;
        c/=k;
        while(gcd(c,a) != 1){
            c/=gcd(c,a);
            }
        int rem1 = (a - (b % a)) % a,rem2;
        rem2 = (1LL*(c%a)*modularinverse(rem1,a)) % a;
        for(int j=0; 1LL*(a*j + min(rem1,rem2)) * (a*j + max(rem1,rem2)) <= c; j++){
            if(j == 0 && a == 1) continue;
            int x=a*j+rem1;
            if(c%x==0) ans[i]+=numdivforrad((b+x)/a);
            int y=a*j+rem2;
            if(c%y==0) ans[i]+=numdivforrad((b+(c/y))/a);
            if(x*y == c) ans[i]-=numdivforrad((b+x)/a);
            }

        }
    for(int i=0;i<numtest;i++){
        cout<<ans[i]<<endl;

        }
    }
