#include<iostream>
using namespace std;
int main(){
char s[10005];
cin.getline(s,10005);
int length=0;
while(s[length]!='\0'){
        length++;
        }
string str="";
int numspace=0;
for(int i=length-1;i>=0;i--){
        if(s[i]==' '){
                numspace++;
                if(numspace==1) cout<<str<<" ";
                str="";
                continue;
                }
        numspace=0;
        str=s[i]+str;
        }
if(s[0]!=' ') cout<<str;
return 0;
}

