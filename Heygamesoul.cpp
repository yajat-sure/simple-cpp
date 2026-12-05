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
        int num1=0,gap,smallest,largest;
        for(int j=0;j<n;j++){
                if(s[j]=='1'){
                        num1++;
                        if(num1==1) smallest=j;
                        largest=j;
                        }
                }
        if(num1==1) ans[i]=0;
        else if(num1==2) ans[i]=1;
        else ans[i]=largest-smallest;
        }
for(int i=0;i<numtest;i++){
        cout<<ans[i]<<endl;
        }
return 0;
}
