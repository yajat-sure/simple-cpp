#include<iostream>
#include<string>
using namespace std;
int main(){
int numtest;
string bin[1000],ans[1000];
cin>>numtest;
for(int i=0;i<numtest;i++){
        cin>>bin[i];
        for(int j=0;j<bin[i].length();j++){
                if(bin[i][j]=='0'){
                bin[i].erase(j,1);
                break;
                }
                }
        for(int k=0;k<bin[i].length();k++){
                if(bin[i][k]=='1'){
                bin[i].erase(k,1);
                break;
                }
                }
        }
for(int i=0;i<numtest;i++){
        cout<<bin[i]<<endl;
        }
return 0;
}
