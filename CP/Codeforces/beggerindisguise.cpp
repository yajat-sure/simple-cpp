#include<bits/stdc++.h>
using namespace std;


const long long int MOD = 998244353;

long long int factorial(int n){
    long long int ans=1;
    for(int i=2;i<=n;i++){
        ans*=1LL*i;
        ans=ans%MOD;
        
        }
    return ans;
    }

long long int inverse(int p,int rem){
    if(rem == 1) return 1;
    long long int k=inverse(rem,p%rem);
    return (((1LL*rem-k)*1LL*p+1)/(1LL*rem)) % (1LL*p);

    }

long long int choose(int n,int r){
    long long int k1 = factorial(n),k2 = factorial(r),k3 = factorial(n-r);
    k1*=inverse(MOD,k3);
    k1=k1%MOD;
    k1*=inverse(MOD,k2);
    k1=k1%MOD;
    return k1;

    }

int main(){
    int numtest;
    cin>>numtest;
    vector<long long int> ans(numtest);

    for(int i=0;i<numtest;i++){
        int n;
        cin>>n;
        string s;
        cin>>s;
        int num0=0,num1=0,vari0=0,vari1=0;
        bool curr0=0;
        if(s[0] == '0') curr0=1;
        for(int j=0;j<n;j++){
            if(s[j] == '0') num0++;
            else num1++;
            if(curr0 && s[j] == '1') vari0++;
            else if(!curr0 && s[j] == '0') vari1++;
            if(s[j] == '1') curr0=0;
            else curr0=1;
            }
        if(s[n-1] == '0') vari0++;
        else vari1++;
        ans[i]=1;
        if(vari0>0) ans[i]*=choose(num0-1,vari0-1);
        if(vari1>0) ans[i]*=choose(num1-1,vari1-1);
        ans[i]=ans[i]%MOD;

        }
    for(int i=0;i<numtest;i++){
        cout<<ans[i]<<endl;
        }

    return 0;
    }
