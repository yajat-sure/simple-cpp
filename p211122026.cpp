#include<iostream>
using namespace std;

int main(){
        int numtest;
        cin>>numtest;
        long long int* ans = new long long int[numtest];

        for(int i=0;i<numtest;i++){
                int numbox;
                cin>>numbox;
                int* kele = new int[numbox];
                int* posn = new int[numbox];
                for(int j=0;j<numbox;j++){
                        cin>>kele[j];
                        posn[kele[j]-1]=j;
                        }
                int prev=0;
                ans[i]=0;
                for(int j=numbox-1;j>=0;j--){
                        ans[i]+=abs(posn[j]-prev);
                        prev=posn[j];
                        }
                }
        for(int i=0;i<numtest;i++){
                cout<<ans[i]<<endl;
                }
        }
