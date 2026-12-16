#include<iostream>
#include<vector>
#include<map>
using namespace std;

int gcd(int a,int b){
    if(max(a,b)%min(a,b)==0) return min(a,b);
    return gcd(min(a,b),(max(a,b)%min(a,b)));
    }


int minans(int a,int b){
    if(a == b) return -1;
    int x=gcd(a,b);
    int c=a/x,d=b/x;
    map<int,int> primeC,primeD;
    int sc=0,sd=0;
    for(int i=2;i*i<=c;i++){
        if(c % i != 0) continue;
        primeC[sc]=i;
        sc++;
        while(c % i == 0){
            c/=i;
            }
        }
    if(c != 1){
        primeC[sc]=c;
        sc++;
        }
    for(int i=2;i*i<=d;i++){
        if(d % i != 0) continue;
        primeD[sd]=i;
        sd++;
        while(d % i == 0){
            d/=i;
            }
        }
    if(d != 1){
        primeD[sd]=d;
        sd++;
        }
    int possans=max(a,b);
    for(int i=0;i<sc;i++){
        if(possans < primeC[i]) break;
        if(x % primeC[i] != 0){
            possans=min(primeC[i],possans);
            break;
            }
        int y=x,e=primeC[i];
        while(y % primeC[i] == 0){
            y/=primeC[i];
            e*=primeC[i];
            if(e>possans) break;
            }
        possans=min(possans,e);
        }
    for(int i=0;i<sd;i++){
        if(possans<primeD[i]) break;
        if(x % primeD[i] != 0){
            possans=min(primeD[i],possans);
                    break;
            }
        int y=x,e=primeD[i];
        while(y % primeD[i] == 0){
            y/=primeD[i];
            e*=primeD[i];
            if(e>possans) break;
            }
        possans=min(possans,e);
        }
    return possans;
    }

int main(){
    int numtest;
    cin>>numtest;
    vector<int> ans(numtest);
    for(int i=0;i<numtest;i++){
        int a,b;
        cin>>a>>b;
        ans[i]=minans(a,b);
        }
    for(int i=0;i<numtest;i++){
        cout<<ans[i]<<endl;
        }
    return 0;
    }
