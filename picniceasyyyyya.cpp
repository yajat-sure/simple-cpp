#include<iostream>
using namespace std;

int gcd(int a,int b){
if(a*b==0) return a+b;
if(a>b) return gcd(a-b,b);
return gcd(a,b-a);
}
int main(){
int numtest;
cin>>numtest;
int* ans = new int[numtest];
for(int i=0;i<numtest;i++){
        int l,a,b;
        cin>>l>>a>>b;
        int p=gcd(l,a),q=gcd(l,b);
        int r=p*q,s;
        r=r/gcd(p,q);
        s=r;
        ans[i]=0;
        while(r<=l){
                ans[i]++;
                r+=s;
                }
        }
for(int i=0;i<numtest;i++){
        cout<<ans[i]<<endl;
        }
return 0;
}
