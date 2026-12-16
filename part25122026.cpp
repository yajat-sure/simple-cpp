#include<iostream>
using namespace std;

int main(){
int numtest;
cin>>numtest;
bool* ans = new bool[numtest];

for(int i=0;i<numtest;i++){
        int x,k;
        cin>>x>>k;
        ans[i]=0;
        if(x<(k/2+k)) continue;
        if(x>(3*k-k/2)) continue;
        ans[i]=1;

        }
for(int i=0;i<numtest;i++){
        if(ans[i]) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
        }

}
