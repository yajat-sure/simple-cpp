#include<iostream>
#include<vector>
using namespace std;

int main(){
        int numtest;
        cin>>numtest;
        vector<bool> ans(numtest);;
        vector<int> main(numtest);
        
        for(int i=0;i<numtest;i++){
                int n,k;
                cin>>n>>k;
                if(k>n+1){
                        ans[i]=0;
                        continue;
                        }
                ans[i]=1;
                main[i]=n+1;

                }
        for(int i=0;i<numtest;i++){
                if(!ans[i]){
                        cout<<"NO"<<endl;
                        continue;
                        }
                cout<<"YES"<<endl;
                cout<<main[i]<<endl;
                int k=0;
                long long int curr=3;
                while(k<main[i]){
                        if(k==0){
                                k++;
                                cout<<"1 ";
                                continue;
                                }
                        cout<<curr<<" ";
                        k++;
                        curr*=2;
                        if(k==main[i]) cout<<endl;
                        }
                }

        }
