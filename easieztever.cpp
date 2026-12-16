#include<iostream>
using namespace std;

int main(){
int numtest;
cin>>numtest;
int* ans = new int[numtest];

for(int i=0;i<numtest;i++){
        int n;
        cin>>n;
        string s;
        cin>>s;
        ans[i]=0;
        bool dif=1;
        while(dif && ans[i]<n){
                ans[i]++;
                if(ans[i]==n) continue;
                if(s[ans[i]-1]!= s[ans[i]]) dif=0;
                }
        }
for(int i=0;i<numtest;i++){
        cout<<ans[i]<<endl;

        }
}
