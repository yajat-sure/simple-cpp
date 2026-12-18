#include<iostream>
#include<unordered_map>
#include<vector>
using namespace std;

unordered_map<unsigned long long,unsigned long long> funcn;


unsigned long long int mainfuncn(unsigned long long int n){
    if(n == 1) return 1;
    if(n == 0) return 0;
    unsigned long long int ans=4*n;
    unsigned long long int x=n-1;
    for(int k=1;k<64;k++){
        x+=2;;
        
        int counts1=0;
        int ai[64];
        for(int j=0;j<64;j++){
            if(!((x >> (63-j)) & 1ULL)) continue;
            ai[counts1]=63-j;
            counts1++;
            if(counts1 == k+1) break;

            }

        if(counts1 == k+1) ai[k-1]++;
        while(counts1 < k){
            ai[counts1]=0;
            counts1++;
            }
        unsigned long long int possans=0,add=1,power=0;
        for(int i=k-1;i>=0;i--){
            while(power<ai[i]){
                add*=2;
                power++;
                }
            possans+=add;
            possans+=ai[i];
            possans--;
            }
        possans-=n;
        ans=min(ans,possans);
        }
    return funcn[n]=ans;
    }


int main(){
    int numtest;
    cin>>numtest;
    vector<unsigned long long int> ans(numtest);
    
    for(int i=0;i<numtest;i++){
        unsigned long long int l,r;
        cin>>l>>r;
        ans[i]=0;
        while(l<=r){
            if(funcn.find(l) == funcn.end()) ans[i]+=mainfuncn(l);
            else ans[i]+=funcn[l];
            ans[i] = ans[i] % 998244353;
            l++;
            }
        }

    for(int i=0;i<numtest;i++){
        cout<<ans[i]<<endl;
        }

    }

