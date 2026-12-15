#include<iostream>
#include<vector>
using namespace std;

int main(){
        int numtest;
        cin>>numtest;
        vector<int> ans(numtest);
        
        for(int i=0;i<numtest;i++){
                int length;
                cin>>length;
                string s;
                cin>>s;
                ans[i]=0;
                char prev=s[0],curr;
                bool cont=0;
                for(int j=1;j<=length;j++){
                        curr=s[j];
                        if(curr != prev){
                                cont=0;
                                prev=curr;
                                continue;
                                }
                        if(cont) continue;
                        cont=1;
                        ans[i]++;
                        }
                }
        for(int i=0;i<numtest;i++){
                cout<<ans[i]<<endl;
                }

        }
