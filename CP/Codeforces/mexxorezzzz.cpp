#include<iostream>
#include<vector>
using namespace std;

int main(){
    int numtest;
    cin>>numtest;
    vector<int> ans(numtest);
    for(int i=0;i<numtest;i++){
        int n;
        cin>>n;
        if(n == 1){
            ans[i]=1;
            continue;
            }
        int x = n % 4;
        if(x==0){
            ans[i]=1;
            continue;
            }
        if(x==1){
            ans[i]=2;
            continue;
            }
        if(x==2){
            ans[i]=2;
            continue;
            }
        ans[i]=0;
        }
    for(int i=0;i<numtest;i++){
        cout<<ans[i]<<endl;
        }
    return 0;
    }
