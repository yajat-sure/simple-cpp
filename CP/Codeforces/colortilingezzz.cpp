#include <bits/stdc++.h>
using namespace std;

int main(){
    int numtest;
    cin>>numtest; 
    vector<bool> ans(numtest);

    for(int i=0;i<numtest;i++){
        int gridsize,leftW,rightW,Wd,Bd;
        cin>>gridsize>>leftW>>rightW>>Wd>>Bd;
        ans[i]=0;
        if(Wd > (leftW+rightW)/2) continue;
        if(Bd > (2*gridsize - leftW - rightW)/2) continue;
        ans[i]=1;

        }

    for(int i=0;i<numtest;i++){
        if(ans[i]) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
        }
    return 0;
    }
