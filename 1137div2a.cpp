#include<iostream>
using namespace std;

int main(){
int numtest;
cin>>numtest;
string* ans = new string[numtest];

for(int i=0;i<numtest;i++){
        long long unsigned int num;
        cin>>num;
        if(num%2==1){
                ans[i]="YES";
                continue;
                }
        num=num/2;
        if(num%2==1){
                ans[i]="NO";
                continue;
                }
        ans[i]="YES";
        }
for(int i=0;i<numtest;i++){
        cout<<ans[i]<<endl;

        }
return 0;
}
