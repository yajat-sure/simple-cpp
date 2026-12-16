#include<iostream>
using namespace std;

int main(){
        int numtest;
        cin>>numtest;
        int* ans = new int[numtest];

        for(int i=0;i<numtest;i++){
                int num;
                cin>>num;
                int* keys = new int[num];
                ans[i]=-1;
                for(int j=0;j<num;j++){
                        cin>>keys[j];
                        if(keys[j]%3==2) continue;
                        if(ans[i]==-1) ans[i]=keys[j];
                        else{
                                ans[i]=min(ans[i],keys[j]);
                                }
                        }
                }
        for(int i=0;i<numtest;i++){
                cout<<ans[i]<<endl;
                }

        }
