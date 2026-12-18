#include<iostream>
#include<vector>
using namespace std;

int gcd(int a,int b){
    if(min(a,b) == 0) return max(a,b);
    if(max(a,b) % min(a,b) == 0) return min(a,b);
    return gcd(min(a,b),(max(a,b) % min(a,b)));
    }

int main(){
    int numtest;
    cin>>numtest;
    vector<long long int> ans(numtest);
    for(int i=0;i<numtest;i++){
        int numarr,mod;
        cin>>numarr>>mod;
        vector<int> arr(numarr);
        int sumtotal=0;
        int x = (numarr-1) % mod;
        x = gcd(x,mod);
        for(int j=0;j<numarr;j++){
            cin>>arr[j];
            sumtotal+=arr[j];
            sumtotal=sumtotal % x;
            }
        if(sumtotal == 0) sumtotal = x;
        ans[i]=1LL*((1LL*numarr*(mod-1))/x)*x + sumtotal;
        if(ans[i] > 1LL*numarr*(mod-1)) ans[i]-=x;

        }
    for(int i=0;i<numtest;i++){
        cout<<ans[i]<<endl;
        }
    return 0;
    }
