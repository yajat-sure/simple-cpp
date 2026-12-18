#include<bits/stdc++.h>
using namespace std;

int main(){
    int numtest;
    cin>>numtest;
    vector<bool> ans(numtest);

    for(int i=0;i<numtest;i++){
        string s;
        cin>>s;
        int k=1,currnum1=0,currnum0=0;
        bool going1=0,done1=0,done2=0;
        if(s[0] == '1'){
            going1=1;
            currnum1++;
            }
        while(s[k] != 0){
            if(going1 && s[k] == '1') currnum1++;
            else if(going1){
                currnum1 = 0;
                currnum0++;
                going1=0;
                }
            else if(s[k] == '1'){
                going1=1;
                currnum1++;
                currnum0=0;
                }
            else currnum0++;
            if(currnum1 > 1) done1=1;
            if(done1 && currnum0 > 1){
                done2=1;
                break;
                }
            k++;
            }
        if(done1 && done2) ans[i]=0;
        else ans[i]=1;
        }
    for(int i=0;i<numtest;i++){
        if(ans[i]) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
        }

    }
