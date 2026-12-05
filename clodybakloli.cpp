#include<iostream>
using namespace std;

int main(){
int numtest;
cin>>numtest;
string* ans = new string[numtest];
for(int i=0;i<numtest;i++){
        int numcloud;
        cin>>numcloud;
        string cloud;
        cin>>cloud;
        if(numcloud%2==1){
                ans[i]="NO";
                continue;
                }
        bool alt=1;
        for(int j=0;(j+1)<numcloud;j++){
                if(cloud[j]==cloud[j+1]){
                        alt=0;
                        ans[i]="YES";
                        break;
                        }
                }
        if(alt) ans[i]="NO";
        }
for(int i=0;i<numtest;i++){
        cout<<ans[i]<<endl;
        }
return 0;
}
