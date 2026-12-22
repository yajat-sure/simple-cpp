#include<bits/stdc++.h>
using namespace std;


int main(){
    int numtest;
    cin>>numtest;
    vector<int> ans(numtest);

    for(int i=0;i<numtest;i++){
        int length,remove;
        cin>>length>>remove;
        string s;
        cin>>s;
        vector<int> num0tilli(length),indexw,indexl;
        int numo=0;
        for(int j=0;j<length;j++){
            if(s[j] == 'o') numo++;
            if(s[j] == 'w' && j<length-1 && j>0) indexw.push_back(j);
            if(s[j] == 'l' && j>1) indexl.push_back(j);
            num0tilli[j]= numo;
            }
        ans[i]=0;
        int l2=indexl.size();
        for(int j=0;j<indexw.size();j++){
            if(l2>0 && indexw[j]+1 <= indexl[l2-1]){
                ans[i]=max(ans[i],min(num0tilli[indexw[j]-1]+remove,indexw[j])+2);
                if(ans[i] == 2) ans[i]=0;
                continue;
                }
            if(remove == 0) continue;
            ans[i]=max(ans[i],min(num0tilli[indexw[j]-1]+remove-1,indexw[j])+2);
            if(ans[i] == 2) ans[i] = 0;
            }

        for(int j=0;j<indexl.size();j++){
            if(remove>=1) ans[i]=max(ans[i],min(num0tilli[indexl[j]-2]+remove-1,indexl[j]-1)+2);
            if(ans[i] == 2) ans[i]=0;
            }

        if(remove < 2) continue;
        ans[i]=max(ans[i],min(num0tilli[length-3]+remove-2,length-2)+2);
        if(ans[i] == 2) ans[i]=0;

        }

    for(int i=0;i<numtest;i++){
        cout<<ans[i]<<endl;

        }
    
    }
