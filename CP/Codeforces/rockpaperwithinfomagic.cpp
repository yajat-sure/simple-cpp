#include<iostream>
using namespace std;

int main(){
int numtest;
cin>>numtest;
string* ans = new string[numtest];

for(int i=0;i<numtest;i++){
        int rock,sic,paper;
        cin>>rock>>sic>>paper;
        char max;
        if(rock>=sic && rock>=paper) max='R';
        else if(sic>=paper && sic>=rock) max='S';
        else max='P';
        char add;
        if(max=='R') add='P';
        else if(max=='S') add='R';
        else add='S';
        ans[i]="";
        for(int j=0;j<rock+sic+paper;j++){
                ans[i]=ans[i]+add;
                }
        }
for(int i=0;i<numtest;i++){
        cout<<ans[i]<<endl;
        }
}
