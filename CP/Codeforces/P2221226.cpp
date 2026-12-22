#include<bits/stdc++.h>
using namespace std;


int main(){
    int numtest;
    cin>>numtest;
    vector<long long int> ans(numtest);

    for(int i=0;i<numtest;i++){
        string s;
        cin>>s;
        int length=0;
        while(s[length] != 0){
            length++;

            }
        ans[i]=1;
        for(int j=length-1;j>=0;j--){
            if(s[j] == 'S'){
                ans[i]*=2;
                ans[i]++;
                continue;
                }
            ans[i]++;
            if(ans[i] == 2) ans[i] = -1;
            if(ans[i] == -1) break;

            }
        
        }

    for(int i=0;i<numtest;i++){
        cout<<ans[i]<<endl;

        }
    
    }
